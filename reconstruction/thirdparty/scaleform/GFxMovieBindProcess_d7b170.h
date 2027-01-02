// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxMovieBindProcess, GFxMovieBindProcess::GFxMovieBindProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxTask, GFxTask::Execute, GFxTask::OnAbandon, TaskId, kMovieBind, a_started, thisTaskId, currentState, loadStates: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxLoaderTask: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxLoaderTask::GFxLoaderTask, a_taskId: GUESS(low)
// GFxLoadStates, movieBindStates, log, parseControl, progressHandler, taskManager, fontCacheManager, renderConfig, loadOnThread: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxMovieDefBindStates, fileOpener, urlBuilder, imageCreator, importVisitor, gradientParams, fontPackParams, preprocessParams, fontCompactorParams, imagePackerParams, GFxImagePackParamsBase, GFxImagePacker: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxResourceID, GFxResourceID::id, a_resID, kDynFontImage, GFxMovieBindProcess::unk20, GFxMovieBindProcess::unk28, imagePacker, bindTaskData, movieData, stripped, importingMovie, GFxMovieBindProcess::unk58: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BindImageInfo, BindImageInfo::renderConfig, BindImageInfo::log, heap, loadsOnThread, BindValueSet, table: STANDIN GUESS(low)
// GFxImagePackParamsBase::Unk_01, Begin, SetBindData, LoadsOnThread, a_loadStates, a_movie, a_importingMovie, a_firstId, a_creator, a_info, a_bindTaskData, packParams, info, GFxLoadStates::unk48: GUESS(low)
// BindImageInfo::unk00, unk04, unk08, unk10, unk18, BindImageInfo::unk20, unk38, unk40: GUESS(low); named by offset, purposes unknown
// GFxMovieDef, GFxMovieDefImpl, BindTaskData: from GFxMovieDefImpl_d7ea70.h; GFxMovieDataDef, TakeOver: from GFxMovieDataDef_d7afc0.h; GFxState: from GFxState.h; GPtr, GNewOverrideBase, GRefCountImplCore, GRefCountImpl, GRefCountNTSImpl, GMemoryHeap: from GRefCountImplCore.h; all labelled there
// Adapted bodies: none.
#pragma once

#include "GFxMovieDataDef_d7afc0.h"
#include "GFxMovieDefImpl_d7ea70.h"

#include <cstddef>
#include <cstdint>

// The number of a resource of a movie. Declared again because none of the merged ones can be made from a number.
class GFxResourceID
{
public:
    // guess: the first number for images that are made while the program runs.
    static constexpr std::uint32_t kDynFontImage = (2 << 18) | (1 << 16);

    explicit GFxResourceID(std::uint32_t a_resID) : id(a_resID) {}

    std::uint32_t id;  // 00
};
static_assert(sizeof(GFxResourceID) == 0x4, "GFxResourceID size");

// What the images of a movie are made with. Declared again because the ImageCreateInfo_e04e00 of FreeFunction_e04e00.h has the
// same layout but no constructor, and a heap class of its own.
struct BindImageInfo
{
    // Starts without a heap and without states; what the three numbers that start as 1 mean is not known.
    BindImageInfo()
    {
        unk00 = 1;
        unk18 = 0;
        unk08 = 0;
        unk04 = 1;
        unk10 = 1;
        heap = nullptr;
        unk20 = 0;
        renderConfig = nullptr;
        log = nullptr;
        unk38 = 0;
        unk40 = 0;
        loadsOnThread = false;
    }

    std::uint32_t unk00;          // 00
    std::uint32_t unk04;          // 04
    std::uint64_t unk08;          // 08
    std::uint32_t unk10;          // 10
    std::uint64_t unk18;          // 18
    std::uint64_t unk20;          // 20
    GFxState*     renderConfig;   // 28
    GFxState*     log;            // 30
    std::uint64_t unk38;          // 38
    std::uint64_t unk40;          // 40
    GMemoryHeap*  heap;           // 48
    bool          loadsOnThread;  // 50
};
static_assert(sizeof(BindImageInfo) == 0x58, "BindImageInfo size");

// Puts the images of one movie together on shared textures. Partial virtual table. Declared again because the one of
// GFxMovieBindProcess_d7c1b0.h has no functions.
class GFxImagePacker : public GRefCountNTSImpl
{
public:
    // guess: tells the packer which movie it works for.
    virtual void SetBindData(GFxMovieDefImpl::BindTaskData* a_bindTaskData);  // 01
};

// The settings for packing images. Partial virtual table.
class GFxImagePackParamsBase : public GFxState
{
public:
    virtual void Unk_01();  // 01
    // Makes a packer for one movie; the caller owns the reference.
    virtual GFxImagePacker* Begin(GFxResourceID* a_firstId, GFxState* a_creator, const BindImageInfo* a_info);  // 02
};

// The states that the movies bound from one load share. This class and the next one are declared again because, of
// the merged headers that have both, GFxLoadProcess_df6fd0.h brings a GPtr of its own and GFxLoadStates_df8880.h keeps the states
// without their classes.
class GFxMovieDefBindStates : public GRefCountImpl
{
public:
    GPtr<GFxState>               fileOpener;           // 10
    GPtr<GFxState>               urlBuilder;           // 18
    GPtr<GFxState>               imageCreator;         // 20
    GPtr<GFxState>               importVisitor;        // 28
    GPtr<GFxState>               gradientParams;       // 30
    GPtr<GFxState>               fontPackParams;       // 38
    GPtr<GFxState>               preprocessParams;     // 40
    GPtr<GFxState>               fontCompactorParams;  // 48
    GPtr<GFxImagePackParamsBase> imagePackerParams;    // 50
};
static_assert(sizeof(GFxMovieDefBindStates) == 0x58, "GFxMovieDefBindStates size");

// The states that are picked up once when a load starts. A partial view: more fields follow.
class GFxLoadStates : public GRefCountImpl
{
public:
    // Tells whether another thread does the loading.
    bool LoadsOnThread() const { return loadOnThread || taskManager; }

    GPtr<GFxMovieDefBindStates> movieBindStates;   // 10
    GPtr<GFxState>              log;               // 18
    GPtr<GFxState>              parseControl;      // 20
    GPtr<GFxState>              progressHandler;   // 28
    GPtr<GFxState>              taskManager;       // 30
    GPtr<GFxState>              fontCacheManager;  // 38
    GPtr<GFxState>              renderConfig;      // 40
    std::uint64_t               unk48[6];          // 48
    bool                        loadOnThread;      // 78
};
static_assert(offsetof(GFxLoadStates, renderConfig) == 0x40, "renderConfig offset");
static_assert(offsetof(GFxLoadStates, loadOnThread) == 0x78, "loadOnThread offset");

// A piece of work for the task manager. This class and the next one are declared again because no merged
// header has both on the GRefCountImplCore of GRefCountImplCore.h, which the other classes here stand on.
class GFxTask : public GRefCountImplCore
{
public:
    enum class TaskId : std::uint32_t
    {
        kMovieBind = 0x20003
    };

    virtual void Execute() = 0;              // 01
    virtual void OnAbandon(bool a_started);  // 02

    TaskId        thisTaskId;    // 10
    std::uint32_t currentState;  // 14
};
static_assert(sizeof(GFxTask) == 0x18, "GFxTask size");

// A task that loads something for a loader.
class GFxLoaderTask : public GFxTask
{
public:
    GFxLoaderTask(GFxLoadStates* a_loadStates, TaskId a_taskId);  // callee at 0xdf3970
    ~GFxLoaderTask() override;

    GFxLoadStates* loadStates;  // 18
};
static_assert(sizeof(GFxLoaderTask) == 0x20, "GFxLoaderTask size");

// A set of values; only the pointer to its table is shown. Declared again because GFxMovieBindProcess_d7c1b0.h brings a GMemoryHeap
// of its own.
class BindValueSet : public GNewOverrideBase
{
public:
    // Starts empty.
    BindValueSet() : table(nullptr) {}

    void* table;  // 00
};
static_assert(sizeof(BindValueSet) == 0x8, "BindValueSet size");

// The task that binds a loaded movie to what it imports. Declared again because neither GFxMovieBindProcess_d7c1b0.h nor
// GFxMovieBindProcess_d81780.h has the constructor.
class GFxMovieBindProcess : public GFxLoaderTask
{
public:
    GFxMovieBindProcess(GFxLoadStates* a_loadStates, GFxMovieDefImpl* a_movie, GFxMovieDef* a_importingMovie);  // compared: 0xd7b170
    ~GFxMovieBindProcess() override;
    void Execute() override;
    void OnAbandon(bool a_started) override;

    std::uint64_t                       unk20;           // 20
    GFxResourceID                       unk28;           // 28
    GPtr<GFxImagePacker>                imagePacker;     // 30
    GPtr<GFxMovieDefImpl::BindTaskData> bindTaskData;    // 38
    GFxMovieDataDef*                    movieData;       // 40
    bool                                stripped;        // 48
    GFxMovieDef*                        importingMovie;  // 50
    BindValueSet*                       unk58;           // 58
};
static_assert(offsetof(GFxMovieBindProcess, imagePacker) == 0x30, "imagePacker offset");
static_assert(offsetof(GFxMovieBindProcess, stripped) == 0x48, "stripped offset");
static_assert(sizeof(GFxMovieBindProcess) == 0x60, "GFxMovieBindProcess size");
