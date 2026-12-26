// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// HkpObj_cc6610, StringPtr_cc6610, RefObj_cc6610, PairEntry_cc6610, PairArray_cc6610, g_Allocator_cc6610: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern void* g_Allocator_cc6610;

struct StringPtr_cc6610
{
    StringPtr_cc6610& operator=(const StringPtr_cc6610& other);
    ~StringPtr_cc6610();

    const char* ptr;
};

struct RefObj_cc6610
{
    void RemoveReference();

    std::uint64_t unk00;
};

struct PairEntry_cc6610
{
    PairEntry_cc6610();

    inline ~PairEntry_cc6610()
    {
        if (refObj != nullptr) {
            refObj->RemoveReference();
        }
        refObj = nullptr;
    }

    StringPtr_cc6610 name;
    RefObj_cc6610* refObj;
};
static_assert(sizeof(PairEntry_cc6610) == 0x10, "PairEntry_cc6610 is 0x10 bytes");

struct PairArray_cc6610
{
    PairEntry_cc6610* data;
    std::int32_t size;
    std::int32_t capacityAndFlags;
};

struct HkpObj_cc6610
{
    // Assigns the header string and replaces the pair array with a copy from other.
    HkpObj_cc6610& Assign(const HkpObj_cc6610& other);

    StringPtr_cc6610 label;
    PairArray_cc6610 items;
};
static_assert(offsetof(HkpObj_cc6610, items) == 0x08, "items at 0x08");
