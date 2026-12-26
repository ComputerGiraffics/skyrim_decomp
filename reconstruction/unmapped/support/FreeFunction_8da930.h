// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function8da930, LoadBuffer_8da930, PathingObj_8da930, PathingPtr_8da930, StreamBase_8da930, PathingStream_8da930, IdArray_8da930, Holder_8da930, LoadVariable_637e10, AllocArray_ce0cd0, ReallocArray_ce0d50, LoadDataEndian_637e70, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, ReadPtr, Resize, refCount, ptr, buffer, data, capacity, unk0C, size, ptr00, array08, a_buf, a_other, a_ptr, a_out, a_array, a_newCap, a_oldSize, a_unused1, a_unused2, a_elemSize, a_size, a_align, a_count, a_self, old, ok: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct LoadBuffer_8da930;

class PathingObj_8da930
{
public:
    virtual ~PathingObj_8da930();  // 00

    long refCount;  // 08
};
static_assert(offsetof(PathingObj_8da930, refCount) == 0x08, "PathingObj_8da930::refCount offset");

struct PathingPtr_8da930
{
    PathingPtr_8da930() : ptr(nullptr) {}

    explicit PathingPtr_8da930(PathingObj_8da930* a_ptr) : ptr(a_ptr)
    {
        if (ptr) {
            // Atomic increment of intrusive reference count shared across threads.
            _InterlockedIncrement(&ptr->refCount);
        }
    }

    PathingPtr_8da930(const PathingPtr_8da930& a_other) : ptr(a_other.ptr)
    {
        if (ptr) {
            // Atomic increment of intrusive reference count shared across threads.
            _InterlockedIncrement(&ptr->refCount);
        }
    }

    ~PathingPtr_8da930()
    {
        PathingObj_8da930* const old = ptr;
        // Atomic decrement of intrusive reference count; delete when it reaches zero.
        if (old && _InterlockedDecrement(&old->refCount) == 0) {
            delete old;
        }
    }

    // Replaces the held object with a_ptr and releases the previously held reference.
    PathingPtr_8da930& operator=(PathingObj_8da930* a_ptr)
    {
        PathingObj_8da930* const old = ptr;
        if (a_ptr != old) {
            if (a_ptr) {
                // Atomic increment of intrusive reference count shared across threads.
                _InterlockedIncrement(&a_ptr->refCount);
            }
            ptr = a_ptr;
            // Atomic decrement of intrusive reference count; delete when it reaches zero.
            if (old && _InterlockedDecrement(&old->refCount) == 0) {
                delete old;
            }
        }
        return *this;
    }

    PathingObj_8da930* ptr;  // 00
};
static_assert(sizeof(PathingPtr_8da930) == 0x08, "PathingPtr_8da930 size");

class StreamBase_8da930
{
public:
    virtual bool Slot00() = 0;                     // 00
    virtual bool Slot01() = 0;                     // 01
    virtual bool Slot02() = 0;                     // 02
    virtual bool Slot03() = 0;                     // 03
    virtual bool Slot04() = 0;                     // 04
    virtual bool Slot05() = 0;                     // 05
    virtual bool Slot06() = 0;                     // 06
    virtual bool Slot07() = 0;                     // 07
    virtual bool Slot08() = 0;                     // 08
    virtual bool Slot09() = 0;                     // 09
    virtual bool Slot0A() = 0;                     // 0A
    virtual bool Slot0B() = 0;                     // 0B
    virtual bool Slot0C() = 0;                     // 0C
    virtual bool ReadPtr(PathingPtr_8da930& a_out) = 0;  // 0D
};

class PathingStream_8da930 : public StreamBase_8da930
{
public:
    explicit PathingStream_8da930(LoadBuffer_8da930* a_buf);  // rva: 0x7abae0
    ~PathingStream_8da930();                                  // rva: 0x7abb00

    bool Slot00() override;
    bool Slot01() override;
    bool Slot02() override;
    bool Slot03() override;
    bool Slot04() override;
    bool Slot05() override;
    bool Slot06() override;
    bool Slot07() override;
    bool Slot08() override;
    bool Slot09() override;
    bool Slot0A() override;
    bool Slot0B() override;
    bool Slot0C() override;
    bool ReadPtr(PathingPtr_8da930& a_out) override;

    LoadBuffer_8da930* buffer;  // 08
};
static_assert(offsetof(PathingStream_8da930, buffer) == 0x08, "PathingStream_8da930::buffer offset");
static_assert(sizeof(PathingStream_8da930) == 0x10, "PathingStream_8da930 size");

struct IdArray_8da930;

std::uint32_t LoadVariable_637e10(LoadBuffer_8da930* a_buf);                                                                                                         // rva: 0x637e10
bool          AllocArray_ce0cd0(IdArray_8da930* a_array, std::uint32_t a_newCap, std::uint32_t a_elemSize);                                                          // rva: 0xce0cd0
bool          ReallocArray_ce0d50(IdArray_8da930* a_array, std::uint32_t a_newCap, std::uint32_t a_oldSize, std::uint32_t a_unused1, std::uint32_t a_unused2, std::uint32_t a_elemSize);  // rva: 0xce0d50
void          LoadDataEndian_637e70(LoadBuffer_8da930* a_buf, void* a_out, std::uint32_t a_size, std::uint32_t a_align);                                             // rva: 0x637e70

struct IdArray_8da930
{
    // Resizes the uint32 array to a_count elements, growing storage if capacity is insufficient.
    bool Resize(std::uint32_t a_count)
    {
        bool ok = true;
        if (a_count != 0) {
            if (a_count == size) {
                ok = true;
            } else if (a_count > capacity) {
                if (capacity == 0) {
                    ok = AllocArray_ce0cd0(this, a_count, sizeof(std::uint32_t));
                } else {
                    ok = ReallocArray_ce0d50(this, a_count, size, 0, 0, sizeof(std::uint32_t));
                }
            }
        }
        if (ok) {
            size = a_count;
        }
        return ok;
    }

    std::uint32_t* data;      // 00
    std::uint32_t  capacity;  // 08
    std::uint32_t  unk0C;     // 0C
    std::uint32_t  size;      // 10
};
static_assert(offsetof(IdArray_8da930, capacity) == 0x08, "IdArray_8da930::capacity offset");
static_assert(offsetof(IdArray_8da930, size) == 0x10, "IdArray_8da930::size offset");
static_assert(sizeof(IdArray_8da930) == 0x18, "IdArray_8da930 size");

struct Holder_8da930
{
    PathingPtr_8da930 ptr00;    // 00
    IdArray_8da930    array08;  // 08
};
static_assert(offsetof(Holder_8da930, array08) == 0x08, "Holder_8da930::array08 offset");

// Loads a pathing smart pointer via PathingStream_8da930 and an array of uint32 values from a_buf into a_self.
void Function8da930(Holder_8da930* a_self, LoadBuffer_8da930* a_buf);  // compared: 0x8da930
