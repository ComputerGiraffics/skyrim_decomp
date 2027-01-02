// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; names from CrashLogger PDB as labelled.
// SPDX-License-Identifier: CC0-1.0
// bhkWorld, BSReadWriteLock, BSReadWriteLock::LockForWrite, BSReadWriteLock::UnlockForWrite: CRASHLOGGER_PDB(59818@2026.10.24)
// a_owner, a_world, a_mode, LockForWriteIfEnabled, WorldLockHolder, WorldLockOwner, WorldWriteLockGuard, WorldEntityTarget, InvokeWorldOp, ExecuteWithWriteLock, GetWorldObj, GetLockOwner, g_worldLockEnabled, writeLock, lockHolder, owner, lockMode, unk00, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot1A, Slot1B, Slot1C, Slot1D, Slot1E, Slot1F, Slot20, Slot21, Slot22, Slot23, Slot24, Slot25, Slot26: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSReadWriteLock
{
public:
    void LockForWrite();    // external: 0xce32d0
    void UnlockForWrite();  // external: 0xce3520

    std::uint64_t unk00;  // 00
};

struct WorldLockHolder
{
    std::uint8_t    unk00[0xC598];  // 0000
    BSReadWriteLock writeLock;      // C598
};
static_assert(offsetof(WorldLockHolder, writeLock) == 0xC598, "WorldLockHolder::writeLock offset");

struct WorldLockOwner
{
    std::uint8_t     unk00[0x430];  // 000
    WorldLockHolder* lockHolder;    // 430
};
static_assert(offsetof(WorldLockOwner, lockHolder) == 0x430, "WorldLockOwner::lockHolder offset");

extern bool g_worldLockEnabled;  // external: 0x20d18d0

struct WorldEntityTarget;

void InvokeWorldOp(WorldEntityTarget* a_target, void* a_arg);  // external: 0xb59440

// Physics world wrapper that acquires the world write lock around an operation on its underlying Havok world object.
class bhkWorld
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual WorldEntityTarget* GetWorldObj();   // 27 (+0x138)
    virtual WorldLockOwner*    GetLockOwner();  // 28 (+0x140)

    void ExecuteWithWriteLock(void* a_arg);  // compared: 0x104a300
};

struct WorldWriteLockGuard
{
    // Lock the world associated with a wrapper.
    WorldWriteLockGuard(bhkWorld* a_world, std::uint32_t a_mode) : lockMode(a_mode)
    {
        owner = a_world->GetLockOwner();
        LockForWriteIfEnabled();
    }

    // Lock a world that the caller has already looked up.
    WorldWriteLockGuard(WorldLockOwner* a_owner, std::uint32_t a_mode) : owner(a_owner), lockMode(a_mode)
    {
        LockForWriteIfEnabled();
    }

    // Take the holder's write lock when world locking is enabled.
    void LockForWriteIfEnabled()
    {
        if (owner != nullptr && owner->lockHolder != nullptr && g_worldLockEnabled)
        {
            owner->lockHolder->writeLock.LockForWrite();
        }
    }

    // Release the world when this guard holds its write lock.
    ~WorldWriteLockGuard()
    {
        if (owner != nullptr && owner->lockHolder != nullptr && g_worldLockEnabled)
        {
            owner->lockHolder->writeLock.UnlockForWrite();
        }
    }

    WorldLockOwner* owner;     // 00
    std::uint32_t   lockMode;  // 08
};
static_assert(offsetof(WorldWriteLockGuard, owner) == 0x00, "WorldWriteLockGuard::owner offset");
static_assert(offsetof(WorldWriteLockGuard, lockMode) == 0x08, "WorldWriteLockGuard::lockMode offset");
