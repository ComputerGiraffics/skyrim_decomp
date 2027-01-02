// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxMovieDataDef, GetSWFFlags, LoadTaskData, movieInfo, loadTaskData, Unk_04, Unk_05, Unk_06, Unk_07: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxMovieDataDef::MovieInfo, totalBytes: GUESS(low) STANDIN; the start of the GFxMovieLoadInfo of the community headers
// kStrippedShift, IsStripped, GetLoadingFrame, TakeOver, a_holder, a_object, T: GUESS(low)
// GFxMovieDataDef::unk18, LoadTaskData::unk10, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D: GUESS(low); named by offset or slot, purposes unknown
// GFxResource: from GFxResource_d06e70.h; GPtr, GRefCountImpl: from GRefCountImplCore.h; all labelled there
// Adapted bodies: none.
#pragma once

#include "GFxResource_d06e70.h"

#include <cstddef>
#include <cstdint>

// Lets go of the old object of a holder and takes over the reference that the caller has to the new one.
template <class T>
void TakeOver(GPtr<T>& a_holder, T* a_object)
{
    if (a_holder) {
        a_holder->Release();
    }
    a_holder._ptr = a_object;
}

// The data of a movie file; a partial view. Declared again because no merged header has the virtual functions of the class that
// are called here.
class GFxMovieDataDef : public GFxResource
{
public:
    // What the header of the file says; a partial view.
    struct MovieInfo
    {
        std::uint32_t totalBytes;  // 00
    };

    // What the thread that loads the file has found so far; a partial view.
    class LoadTaskData : public GRefCountImpl
    {
    public:
        std::uint64_t unk10[8];   // 10
        MovieInfo     movieInfo;  // 50
    };

    // guess: the flag of a movie that comes without its images.
    static constexpr std::uint32_t kStrippedShift = 4;

    virtual void          Unk_04();           // 04
    virtual void          Unk_05();           // 05
    virtual void          Unk_06();           // 06
    virtual void          Unk_07();           // 07
    virtual void          Unk_08();           // 08
    virtual void          Unk_09();           // 09
    virtual void          Unk_0A();           // 0A
    virtual void          Unk_0B();           // 0B
    virtual void          Unk_0C();           // 0C
    virtual void          Unk_0D();           // 0D
    virtual std::uint32_t GetLoadingFrame();  // 0E
    virtual std::uint32_t GetSWFFlags();      // 0F

    // guess: tells whether the movie comes without its images; named after the community member that keeps the answer.
    bool IsStripped() { return ((GetSWFFlags() >> kStrippedShift) & 1) != 0; }

    std::uint64_t      unk18[5];      // 18
    GPtr<LoadTaskData> loadTaskData;  // 40
};
static_assert(offsetof(GFxMovieDataDef::LoadTaskData, movieInfo) == 0x50, "movieInfo offset");
static_assert(offsetof(GFxMovieDataDef, loadTaskData) == 0x40, "loadTaskData offset");
