// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: CC0-1.0
// Block: GUESS(low); inferred from the operations on the arguments and storage.
// FinishBlock, blockHeap: GUESS(low); the helper runs before the heap releases storage.
// Base, BlockHeap, BlockData: GUESS(low) STANDIN; only the fields and slots used by cleanup are known.
#pragma once

struct BlockHeap
{
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual void Unk0B();
    virtual void Release(void* block);
};

extern BlockHeap* blockHeap;
void FinishBlock(void* block, void* context);

struct Base
{
    // Destroys the base without releasing the separate block data.
    virtual ~Base() {}
};

struct BlockData
{
    void* data;
    void* context;
    // Finalizes the block before returning it to its heap.
    ~BlockData()
    {
        FinishBlock(data, context);
        blockHeap->Release(data);
    }
};

struct Block
{
    ~Block();
    Base header;
    BlockData storage;
};  // compared: 0x972920
