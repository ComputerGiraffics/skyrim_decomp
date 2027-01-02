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
    virtual ~ArrayBase() {}
};

// AllocatedBytes: GUESS(low); the high two bits encode storage flags.
inline int AllocatedBytes(int capacity);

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

    ~ArrayStorage() { Clear(arrayAllocator); }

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

