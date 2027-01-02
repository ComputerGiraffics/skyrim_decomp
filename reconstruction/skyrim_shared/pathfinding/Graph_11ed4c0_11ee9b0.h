// Source exposure: mixed (community declarations; the merged units named below; names and declarations from the sibling decompilations momusdigital/f4_decomp and fo4-private through merged headers; CrashLogger PDB names and the executable's run-time type information through merged headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except the bodies named under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTArrayBase::size, BSScrapArray::data and BSScrapArray::operator[] follow CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h (MIT); they and BSScrapArray::clear, Add and AddSlot, by way of skyrim_shared/pathfinding/NavMeshObstacleManager_4cbce0.h, where Add and AddSlot belong to BSTArray
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1426e4f60.cpp:636 resembles BSScrapArray::clear (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424e0000_e_f4_mbsscraparray-bstarray.cpp:60 resembles BSScrapArray::Add (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140030000_d_f4.cpp:248 resembles BSScrapArray::data (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14019a8e0.cpp:44 resembles BSScrapArray::operator[] (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Graph_11ed4c0, CollectNeighbors: GUESS(low) STANDIN; the class and the name that the caller in unmapped/support/FreeFunction_11ed4c0.h declares. That header has placeholder types for the corner and the array
// BSTArrayAllocatorFunctor: EXE_RTTI
// BSScrapArray, BSTArrayBase, BSScrapArrayAllocator, ScrapHeap, _allocator, _data, _capacity, _size, size, data, operator[], a_pos: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IAllocatorFunctor, IAllocatorFunctor::Allocate, IAllocatorFunctor::Reallocate, IAllocatorFunctor::Deallocate, a_num, a_elemSize, a_minNewSizeInItems, a_frontCopyCount, a_shiftCount, a_backCopyCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); const as in NavMeshObstacleManager_4cbce0.h
// BSScrapArrayAllocator::Deallocate: CRASHLOGGER_PDB(59818@2026.10.24)
// Add, AddUninitialized: SIBLING(fo4-private@1b765c70, author-permission); names only, by way of bscore/BSScrapArray.h; Add is written differently here
// clear, AddSlot, kNoRoom, storage, a_item, a_slot, a_storage, a_functor, a_capacity, a_deallocate, a_node, a_out, slot, index, count, item, face, i, j: GUESS(low)
// Corner_11ee8a0, Face_11ee8a0, FaceList_11ee8a0: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../../unmapped/support/OpenEdgeCheck_11ee8a0.h"

class ScrapHeap;

// The storage of a scratch array, which keeps the heap it came from.
class BSScrapArrayAllocator
{
public:
    // Starts out without storage.
    BSScrapArrayAllocator() : _allocator(nullptr), _data(nullptr), _capacity(0) {}

    void Deallocate();  // callee at 0xce11f0

    ScrapHeap*    _allocator;  // 00
    void*         _data;       // 08
    unsigned int _capacity;   // 10
};
static_assert(sizeof(BSScrapArrayAllocator) == 0x18, "BSScrapArrayAllocator size");

// The element count of an engine array and the growth step.
class BSTArrayBase
{
public:
    // How the growth step reaches the storage of the array it works for.
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(unsigned int a_num, unsigned int a_elemSize) const = 0;  // 00
        virtual bool Reallocate(unsigned int a_minNewSizeInItems, unsigned int a_frontCopyCount, unsigned int a_shiftCount,
            unsigned int a_backCopyCount, unsigned int a_elemSize) const = 0;  // 01
        virtual void Deallocate() const = 0;                               // 02
        // Nothing to release.
        virtual ~IAllocatorFunctor() {}  // 03
    };

    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    unsigned int AddUninitialized(const IAllocatorFunctor& a_functor, unsigned int a_capacity, unsigned int a_elemSize);  // callee at 0xce0a20

    // How many elements the array holds.
    unsigned int size() const { return _size; }

    unsigned int _size;  // 00
};
static_assert(sizeof(BSTArrayBase) == 0x4, "BSTArrayBase size");

// Hands the calls of the array base on to the storage of the array.
template <class Allocator>
struct BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
    // Remembers the storage to work on.
    explicit BSTArrayAllocatorFunctor(Allocator* a_storage) : storage(a_storage) {}

    bool Allocate(unsigned int a_num, unsigned int a_elemSize) const override;  // 00
    bool Reallocate(unsigned int a_minNewSizeInItems, unsigned int a_frontCopyCount, unsigned int a_shiftCount,
        unsigned int a_backCopyCount, unsigned int a_elemSize) const override;  // 01
    void Deallocate() const override;                                       // 02

    Allocator* storage;  // 08
};

// An engine array on a scratch heap.
template <class T>
class BSScrapArray : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    static constexpr unsigned int kNoRoom = 0xFFFFFFFF;

    // Destroys the elements in order and empties the array; the storage goes back only when asked for.
    void clear(bool a_deallocate)
    {
        if (_data) {
            const unsigned int count = _size;
            T*                  item = data();
            for (unsigned int i = 0; i < count; ++i) {
                item->~T();
                ++item;
            }
            if (a_deallocate) {
                Deallocate();
            }
            _size = 0;
        }
    }

    // The first element.
    T* data() const { return static_cast<T*>(_data); }

    // One element; the index is not checked.
    T& operator[](unsigned int a_pos) { return data()[a_pos]; }

    // Appends a copy of an element; an array that cannot grow stays as it is.
    void Add(const T& a_item)
    {
        T* slot;
        if (AddSlot(slot)) {
            new (slot) T(a_item);
        }
    }

private:
    // Counts one more element, which is not built yet, and hands out its place; false when there is no room.
    bool AddSlot(T*& a_slot)
    {
        const unsigned int index = AddUninitialized(BSTArrayAllocatorFunctor<BSScrapArrayAllocator>(this), _capacity, sizeof(T));
        if (index == kNoRoom) {
            return false;
        }
        a_slot = data() + index;
        return true;
    }
};
static_assert(sizeof(BSScrapArray<void*>) == 0x20, "BSScrapArray size");

// The graph of corners that the caller thins out. Partial view: the method uses no member.
struct Graph_11ed4c0
{
    void CollectNeighbors(Corner_11ee8a0* a_node, BSScrapArray<Corner_11ee8a0*>& a_out);  // compared: 0x11ee9b0
};
