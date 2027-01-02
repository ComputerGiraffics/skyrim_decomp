// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; community declarations; merged units; a sibling symbol map (tesv-2013-map) name; sibling bodies named below, not opened; the pinned image listing).
// Code origin: the destructors of the members follow merged headers; the rest from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: AnimationHandle_be8b30::~AnimationHandle_be8b30, from gamebryo/nianimation/AnimationFileManagerSingleton_be8b30.h (adapted there from unmapped/support/QueuedEntryHandle_beaf00.h); hkRefPtr::~hkRefPtr, similar to CommonLibSSE-NG@b93280e include/RE/H/hkRefPtr.h (MIT), and hkMemoryRouter::getBlockAllocator, both as in bshavok/hkReferencedObject_af3a50.h; NiPointer::~NiPointer (gamebryo/nimain/NiPointer.h, the Sibling source lines below) and NiRefObject::DecRefCount (gamebryo/nimain/NiRefObject.h, from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp, MIT); BSTArray::~BSTArray, shaped like CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h (MIT) as in bscore/BSTArray.h; BSTSmallArrayHeapAllocator::GetData (bscore/BSTSmallArray_19aa30.h, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:190, MIT).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (similar body: NiPointer::~NiPointer)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (similar body: NiPointer::~NiPointer)
// BShkbAnimationGraph, BSIRagdollDriver, BSTEventSource, BSTransformDeltaEvent, BSAnimationGraphEvent: EXE_RTTI STANDIN
// BShkbAnimationGraph::~BShkbAnimationGraph, BSIntrusiveRefCounted, _refCount, hkbCharacter, characterInstance, boneNodes, BoneNodeEntry, fadeControllers, interpolationTimeOffsets, projectName, projectDBData, behaviorGraph, holder, rootNode, generatorOutputs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkbBehaviorGraph, hkbContext, hkbGeneratorOutput, hkReferencedObject, hkRefPtr, _ptr, BSTArray, BSTArrayHeapAllocator, BSFadeNode, BShkFloatController, Actor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BShkbAnimationGraph::KillNonTransControllers: CRASHLOGGER_PDB(59818@2026.10.24)
// hkReferencedObject::RemoveReference: SYMBOLS(tesv-2013-map)
// BSTArrayHeapAllocator::data, BSTArrayHeapAllocator::capacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Free: GUESS(low); as in bscore/BSTArray.h
// deactivate: CRASHLOGGER_PDB(59818@2026.10.24)
// hkbContext::character, hkbContext::behavior, nodeToIndexMap, eventQueue, sharedEventQueue, generatorOutputListener, eventTriggeredTransition, hkbContext::world, attachmentManager, animationCache, hkbEventQueue, hkbAttachmentManager: CRASHLOGGER_PDB(59818@2026.10.24); pointers without a type are so here only
// HavokSmallArray, unk00, unk190, unk1A8, unk1C0, unk1F8, allocator58, hkMemoryRouter, getBlockAllocator, hkDeallocate, g_hkMemoryRouterTlsSlot, deallocate, tracks, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06: GUESS(low)
// AnimationHandle_be8b30, kLastHolder, kQueued, held, manager, current, expected, done: GUESS(low)
// a_ptr, a_size, a_context, a_character, a_second, a_third, a_fourth, a_index, context: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141730000_8_o2.cpp:97 resembles hkRefPtr::~hkRefPtr (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/constraint/hkpconstraintinstance.cpp:273 resembles hkDeallocate (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00940000_od.cpp:1123 resembles hkDeallocate (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1417c0000_6_f4.cpp:658 resembles hkDeallocate (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141620000_7_f4.cpp:206 resembles hkbGeneratorOutput::~hkbGeneratorOutput (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141870000_d_f4.cpp:1155 resembles hkbGeneratorOutput::operator delete (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14001dcd0.cpp:36 resembles BSTArray::~BSTArray (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSTSmallArray_19aa30.h"
#include "../../bshavok/hkMemoryAllocator_aa3a70.h"
#include "../../unmapped/support/Handlebeb180.h"
#include "../nimain/NiPointer.h"

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);

extern std::uint32_t g_hkMemoryRouterTlsSlot;

// Havok's memory router of a thread. Partial view.
struct hkMemoryRouter
{
    std::uint8_t       unk00[0x58];  // 00
    hkMemoryAllocator* allocator58;  // 58

    // The calling thread's allocator for small blocks.
    static hkMemoryAllocator& getBlockAllocator()
    {
        return *static_cast<hkMemoryRouter*>(TlsGetValue(g_hkMemoryRouterTlsSlot))->allocator58;
    }
};

// A reference counted Havok object. Partial view.
class hkReferencedObject
{
public:
    virtual ~hkReferencedObject();  // 00

    void RemoveReference() const;  // callee at 0xaa2770
};

// Holds one reference to a Havok object.
template <class T>
class hkRefPtr
{
public:
    // Gives the reference back.
    ~hkRefPtr()
    {
        if (_ptr) {
            _ptr->RemoveReference();
        }
        _ptr = nullptr;
    }

    T* _ptr;  // 00
};

class hkbCharacter
{
public:
    ~hkbCharacter();  // callee at 0xad7500

    std::uint64_t unk00[0x14];  // 00
};

class hkbBehaviorGraph;
class hkbEventQueue;
class hkbAttachmentManager;

// What a behavior graph is given when it is run.
struct hkbContext
{
    hkbContext(hkbCharacter* a_character, void* a_second, void* a_third, void* a_fourth);  // callee at 0xacae30

    hkbCharacter*         character;                 // 00
    hkbBehaviorGraph*     behavior;                  // 08
    void*                 nodeToIndexMap;            // 10
    hkbEventQueue*        eventQueue;                // 18
    hkbEventQueue*        sharedEventQueue;          // 20
    void*                 generatorOutputListener;   // 28
    bool                  eventTriggeredTransition;  // 30
    void*                 world;                     // 38
    hkbAttachmentManager* attachmentManager;         // 40
    void*                 animationCache;            // 48
};
static_assert(sizeof(hkbContext) == 0x50, "hkbContext size");

class hkbBehaviorGraph : public hkReferencedObject
{
public:
    virtual void Slot01();                                    // 01
    virtual void Slot02();                                    // 02
    virtual void Slot03();                                    // 03
    virtual void Slot04();                                    // 04
    virtual void Slot05();                                    // 05
    virtual void Slot06();                                    // 06
    virtual void deactivate(const hkbContext& a_context);     // 07
};

// Gives a buffer back to the thread's allocator.
inline void hkDeallocate(void* a_ptr)
{
    hkMemoryRouter::getBlockAllocator().sub_1409C7AF0(a_ptr);
}

// The bone transforms a graph writes out. The tracks are freed only when they are owned.
struct hkbGeneratorOutput
{
    // Frees the tracks when they are owned.
    ~hkbGeneratorOutput()
    {
        if (deallocate) {
            hkDeallocate(tracks);
        }
    }

    // Gives the block back to the thread's allocator.
    static void operator delete(void* a_ptr, std::size_t a_size)
    {
        hkMemoryRouter::getBlockAllocator().BlockFree(a_ptr, static_cast<std::int32_t>(a_size));
    }

    void* tracks;      // 00
    bool  deallocate;  // 08
};

class BSTArrayHeapAllocator
{
public:
    ~BSTArrayHeapAllocator();  // callee at 0xce0f30
    void Free();               // callee at 0xce0ed0

    void*         data;      // 00
    std::uint32_t capacity;  // 08
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // Gives the storage back.
    ~BSTArray()
    {
        if (data) {
            Free();
            size = 0;
        }
    }
};

// A small array whose destructor the image keeps out of line.
template <class T, std::size_t Count>
class HavokSmallArray
{
public:
    ~HavokSmallArray();  // callee at 0xbd7e80

    std::uint64_t unk00[3];  // 00
};

// An entry handle of an animation file; the last holder queues the entry.
class AnimationHandle_be8b30 : public Handlebeb180
{
public:
    static constexpr long kLastHolder = 0x30000001;  // the state of an entry with one holder left
    static constexpr long kQueued = 0x40000000;      // the state of an entry that waits in the queue

    // Gives the share back; the last but one puts the entry into the queue.
    ~AnimationHandle_be8b30()
    {
        Entrybeb180* const held = entry;
        if (!held) {
            return;
        }
        Managerbeb180* const manager = static_cast<Managerbeb180*>(Global32045f0::unk);
        long                 current = held->state;
        bool                 done;
        do {
            const long expected = current;
            if (expected == kLastHolder) {
                current = held->CompareExchangeState(kQueued, expected);
                if (current == expected) {
                    manager->queue.Enqueue(held);
                    return;
                }
                done = false;
            } else {
                current = held->CompareExchangeState(expected - 1, expected);
                done = current == expected;
            }
        } while (!done);
    }
};

class BSIntrusiveRefCounted
{
public:
    std::uint32_t _refCount;  // 00
};

struct BSAnimationGraphEvent;
struct BSTransformDeltaEvent;

// Tells its sinks about events.
template <class Event>
class BSTEventSource
{
public:
    ~BSTEventSource();

    std::uint64_t unk00[11];  // 00
};

class BSIRagdollDriver
{
public:
    virtual ~BSIRagdollDriver() {}  // 00
};

class Actor;
class BSFadeNode : public NiRefObject
{
};
class BShkFloatController;

class BShkbAnimationGraph :
    public BSIRagdollDriver,                       // 000
    public BSIntrusiveRefCounted,                  // 008
    public BSTEventSource<BSTransformDeltaEvent>,  // 010
    public BSTEventSource<BSAnimationGraphEvent>   // 068
{
public:
    struct BoneNodeEntry;

    ~BShkbAnimationGraph() override;  // 00

    // Deletes every controller that does not stay between graphs.
    void KillNonTransControllers();  // callee at 0xbcbea0

    hkbCharacter                                 characterInstance;            // 0C0
    BSTArray<BoneNodeEntry*>                     boneNodes;                    // 160
    BSTArray<BShkFloatController*>               fadeControllers;              // 178
    BSTArray<void*>                              unk190;                       // 190
    HavokSmallArray<hkRefPtr<hkReferencedObject>, 1> unk1A8;                   // 1A8
    BSTSmallArray<std::uint8_t, 0x18>            unk1C0;                       // 1C0
    float                                        interpolationTimeOffsets[2];  // 1E8
    BSFixedString                                projectName;                  // 1F0
    AnimationHandle_be8b30                       unk1F8;                       // 1F8
    void*                                        projectDBData;                // 200
    hkRefPtr<hkbBehaviorGraph>                   behaviorGraph;                // 208
    Actor*                                       holder;                       // 210
    NiPointer<BSFadeNode>                        rootNode;                     // 218
    hkbGeneratorOutput*                          generatorOutputs[2];          // 220
};
static_assert(offsetof(BShkbAnimationGraph, characterInstance) == 0xC0, "BShkbAnimationGraph::characterInstance offset");
static_assert(offsetof(BShkbAnimationGraph, projectName) == 0x1F0, "BShkbAnimationGraph::projectName offset");
static_assert(offsetof(BShkbAnimationGraph, generatorOutputs) == 0x220, "BShkbAnimationGraph::generatorOutputs offset");
static_assert(sizeof(BShkbAnimationGraph) == 0x230, "BShkbAnimationGraph size");
