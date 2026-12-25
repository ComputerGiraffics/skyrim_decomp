// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; declarations of bscore/BSTArray.h and leaves/BSTEventSource.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: JobListLocal_ebe4f0::Reset.
// JobListLocal_ebe4f0::Reset, BSTAtomicValue_ebe4f0, Allocate, QBuffer, Deallocate, Reallocate, QAllocSize, InsertUninitialized, InitialReserve, AddUninitialized, SetAllocSize, MoveItems, begin, QData, clear, end, it, itEnd: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; an address at the end of a name is added here
// BSTArrayHeapAllocator_ebe4f0: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); partial view of BSTArrayHeapAllocator (bscore/BSTArray.h): as the sibling has it
// BSTArrayBase_ebe4f0: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); partial view of BSTArrayBase (bscore/BSTArray.h): as the sibling has it
// BSTArrayIterator_ebe4f0: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); partial view of BSTArrayIterator (leaves/BSTEventSource.h): as the sibling has it
// BSTArray_ebe4f0: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); partial view of BSTArray (bscore/BSTArray.h): as the sibling has it
// JobListLocal_ebe4f0: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the word is the sibling's, not known as a class of the engine
// data, capacity, size, IAllocatorFunctor, Value, pCurrent, PendingA, Remaining, Initial, Counters, pad60, hDoneEvent, pad70, unkA8, padB0, unkB8, padBC, unkC4, unkC8, padCC, uiFlags, count, itemSize, minCount, frontCount, shiftCount, backCount, items, destIndex, srcIndex, unk60, unk70, unkB0, unkBC, unkCC: GUESS(low); names chosen here
// allocator, index, newCapacity, aValue, apCurrent, arOther: GUESS(low); names chosen here
#pragma once

#include <cstdint>
#include <windows.h>

class BSTArrayHeapAllocator_ebe4f0;
struct BSTArrayBase_ebe4f0;
class JobListLocal_ebe4f0;

// A view as the sibling declares it; only what the code uses counts.
class BSTArrayHeapAllocator_ebe4f0
{
  public:
    void Deallocate();
    bool Allocate(std::uint32_t count, std::uint32_t itemSize);
    bool Reallocate(std::uint32_t minCount, std::uint32_t frontCount, std::uint32_t shiftCount, std::uint32_t backCount, std::uint32_t itemSize);
    void* QBuffer();
    const void* QBuffer() const;
    std::uint32_t QAllocSize() const;
    void* data;
    std::uint32_t capacity;
};

// A view as the sibling declares it; only what the code uses counts.
struct BSTArrayBase_ebe4f0
{
    struct IAllocatorFunctor
    {
        virtual bool Allocate(std::uint32_t count, std::uint32_t itemSize) = 0;
        virtual bool Reallocate(std::uint32_t minCount, std::uint32_t frontCount, std::uint32_t shiftCount, std::uint32_t backCount,
                                std::uint32_t itemSize) = 0;
        virtual void Deallocate() = 0;
    };
    void MoveItems(void* items, std::uint32_t destIndex, std::uint32_t srcIndex, std::uint32_t count, std::uint32_t itemSize);
    std::uint32_t AddUninitialized(IAllocatorFunctor& allocator, std::uint32_t capacity, std::uint32_t itemSize);
    bool InitialReserve(const IAllocatorFunctor& allocator, std::uint32_t count, std::uint32_t itemSize);
    bool InsertUninitialized(const IAllocatorFunctor& allocator, void* items, std::uint32_t index, std::uint32_t count, std::uint32_t itemSize);
    bool SetAllocSize(const IAllocatorFunctor& allocator, std::uint32_t capacity, std::uint32_t newCapacity, std::uint32_t itemSize);
    std::uint32_t size;
};

// A view as the sibling declares it; only what the code uses counts.
template <class T>
class BSTAtomicValue_ebe4f0
{
  public:
    BSTAtomicValue_ebe4f0& operator=(T aValue)
    {
        Value = aValue;
        return *this;
    }
    T Value;
};

// A view as the sibling declares it; only what the code uses counts.
// guess: BSTArrayIterator_ebe4f0 of the container, written as the compared body needs it.
// guess: iterator of the list, written as the compared body needs it.
template <class T>
struct BSTArrayIterator_ebe4f0
{
    BSTArrayIterator_ebe4f0(T* apCurrent) : pCurrent(apCurrent)
    {}
    // guess: operator* of the container, written as the compared body needs it.
    T& operator*() const
    {
        return *pCurrent;
    }
    // guess: operator++ of the container, written as the compared body needs it.
    BSTArrayIterator_ebe4f0& operator++()
    {
        ++pCurrent;
        return *this;
    }
    bool operator!=(const BSTArrayIterator_ebe4f0& arOther) const
    {
        return pCurrent != arOther.pCurrent;
    }
    T* pCurrent;
};

// A view as the sibling declares it; only what the code uses counts.
template <class T, class Allocator>
class BSTArray_ebe4f0 : public Allocator, public BSTArrayBase_ebe4f0
{
  public:
    typedef BSTArrayIterator_ebe4f0<T> iterator;
    template <class U, class A>
    bool CopyTo(BSTArray_ebe4f0<U, A>& arDest) const;
    // guess: QData of the container, written as the compared body needs it.
    T* QData()
    {
        return static_cast<T*>(this->data);
    }
    // guess: begin of the container, written as the compared body needs it.
    iterator begin()
    {
        return iterator(size == 0 ? 0 : QData());
    }
    // guess: end of the container, written as the compared body needs it.
    iterator end()
    {
        return iterator(size == 0 ? 0 : QData() + size);
    }
    // guess: clear of the container, written as the compared body needs it.
    void clear()
    {
        if (this->data) {
            size = 0;
        }
    }
};

// A view as the sibling declares it; only what the code uses counts.
class JobListLocal_ebe4f0
{
  public:
    void Reset();
    BSTArray_ebe4f0<BSTAtomicValue_ebe4f0<std::int64_t>, BSTArrayHeapAllocator_ebe4f0> PendingA;
    BSTArray_ebe4f0<BSTAtomicValue_ebe4f0<std::int64_t>, BSTArrayHeapAllocator_ebe4f0> Remaining;
    BSTArray_ebe4f0<BSTAtomicValue_ebe4f0<std::int64_t>, BSTArrayHeapAllocator_ebe4f0> Initial;
    BSTArray_ebe4f0<BSTAtomicValue_ebe4f0<int>, BSTArrayHeapAllocator_ebe4f0> Counters;
    std::uint8_t unk60[0x68 - 0x60];
    HANDLE hDoneEvent;
    std::uint8_t unk70[0xa8 - 0x70];
    std::uint64_t unkA8;
    std::uint8_t unkB0[0xb8 - 0xb0];
    std::uint32_t unkB8;
    std::uint8_t unkBC[0xc4 - 0xbc];
    std::uint32_t unkC4;
    std::uint32_t unkC8;
    std::uint8_t unkCC[0xd0 - 0xcc];
    std::uint32_t uiFlags;
};
