// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: CC0-1.0
// ArrayObject: GUESS(low); inferred from the operations on the arguments and storage.
// ArrayAllocator, ArrayBase, ArrayStorage, arrayAllocator, AllocatedBytes, Clear: GUESS(low) STANDIN; inferred from the cleanup operations.
#pragma once

struct ArrayAllocator
{
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Free(void* data, int size);
};

extern ArrayAllocator arrayAllocator;

struct ArrayBase
{
    // Ends the base lifetime without owning storage.
    virtual ~ArrayBase() {}
};

// AllocatedBytes: GUESS(low); the high two bits encode storage flags.
inline int AllocatedBytes(int capacity);

// Computes storage size after removing the capacity flags.
inline int AllocatedBytes(int capacity)
{
    const int slots = capacity & 0x3fffffff;
    return slots * static_cast<int>(sizeof(void*));
}

struct ArrayStorage
{
    void** data;
    int count;
    int capacity;

    // Releases owned array storage.
    ~ArrayStorage() { Clear(arrayAllocator); }

    // Drops the entries and resets the array to non-owning storage.
    void Clear(ArrayAllocator& allocator)
    {
        count = 0;
        if (capacity >= 0) {
            allocator.Free(data, AllocatedBytes(capacity));
        }
        data = nullptr;
        capacity = static_cast<int>(0x80000000u);
    }
};

struct ArrayObject
{
    ~ArrayObject();  // compared: 0x1050f70
    ArrayBase header;
    ArrayStorage entries;
};
