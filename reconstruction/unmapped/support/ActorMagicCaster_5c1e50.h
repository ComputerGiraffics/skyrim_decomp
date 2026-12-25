// Source exposure: mixed (the pinned image listing and its run-time type information; the list of the included List6b7650.h over the arrays of the included bscore/BSTArray_4e9760.h, which draw on sibling game code, type information and community headers; the pointer of the included Reference6b7650.h, the string of the included bscore/BSFixedString.h and the heap of the included bscore/MemoryManager.h, from community headers; the memory context of the included bscore/AutoMemContext.h, from sibling source and FO4 symbol names; all labelled there); the classes these view, declared in skyrim/magic/ActorMagicCaster.h and gamebryo/nianimation/BSAnimationGraphChannel.h.
// SPDX-License-Identifier: CC0-1.0
// Code origin: the append step (Append and ConstructItems in List6b7650.h) adapted from repository unit 0x27e540 (skyrim_shared/forms/TESObjectARMO_27e540); the rest original, from the pinned image listing.
// ActorMagicCaster_5c1e50, Channel5c1e50, WardChannel5c1e50, FixedStrings_5c1e50: GUESS(low) STANDIN; partial views of ActorMagicCaster (skyrim/magic/ActorMagicCaster.h), of BSAnimationGraphChannel (gamebryo/nianimation/BSAnimationGraphChannel.h), of the channel class made of Actor, float and ActorWardHealthChannel and of the game's fixed strings; the image's type information names the first three
// CasterPart5c1e50, GraphPart5c1e50, Actor5c1e50, ChannelName5c1e50, ChannelValue5c1e50, Count5c1e50, kChannelContext5c1e50, AddChannels, GetSingleton, WardHealthName, DecRef, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09: GUESS(low)
// refCount, name, text, value, number, actor, unk000, unk08, unk4A0, a_name, a_actor, a_channels, a_size, context: GUESS(low)
// List6b7650, Append: GUESS(low); from unmapped/support/List6b7650.h, labelled there
// Reference6b7650: GUESS(low); from unmapped/support/Reference6b7650.h, labelled there
// BSScrapArrayAllocator: EXE_RTTI; from bscore/BSTArray_4e9760.h, labelled there
// AutoMemContext: SYMBOLS(fo4-pdb); from bscore/AutoMemContext.h, labelled there
// BSFixedString: from bscore/BSFixedString.h, labelled there
// MemoryManager, Instance, Allocate: from bscore/MemoryManager.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSTArray_4e9760.h"
#include "../../bscore/MemoryManager.h"
#include "List6b7650.h"
#include "Reference6b7650.h"

// The memory context that the channel is made in.
constexpr std::uint32_t kChannelContext5c1e50 = 0x5F;

// The actor that casts; only pointers to it are kept here.
class Actor5c1e50;

// The fixed strings of the game, of which one is used.
class FixedStrings_5c1e50
{
public:
    static FixedStrings_5c1e50* GetSingleton();  // callee at 0x1544f0, declared here with the one string that is used

    // guess: the name of the channel for the ward health of an actor.
    const BSFixedString& WardHealthName() const { return unk4A0; }

    std::uint8_t  unk000[0x4A0];  // 000
    BSFixedString unk4A0;         // 4A0
};

// The count of a counted object.
class Count5c1e50
{
public:
    // Starts with no references.
    Count5c1e50() : refCount(0) {}

    // Gives one reference back and returns how many are left.
    std::uint32_t DecRef()
    {
        // Interlocked: the count may be changed by several threads.
        return static_cast<std::uint32_t>(_InterlockedDecrement(&refCount));
    }

    // volatile: changed only through the interlocked intrinsics
    volatile long refCount;  // 00
};

// The name of a channel. That it is a class of its own around the string is a guess.
class ChannelName5c1e50
{
public:
    // Copies a_name.
    explicit ChannelName5c1e50(const BSFixedString& a_name) : text(a_name) {}

    BSFixedString text;  // 00
};

// The value of a channel.
class ChannelValue5c1e50
{
public:
    // Starts at zero.
    ChannelValue5c1e50() : number(0.0f) {}

    float number;  // 00
};

// A named channel of an animation graph.
class Channel5c1e50 : public Count5c1e50
{
public:
    // Takes the name a_name; the value starts at zero.
    explicit Channel5c1e50(const BSFixedString& a_name) : name(a_name) {}

    virtual ~Channel5c1e50();  // 00
    virtual void Unk_01() = 0;  // 01
    virtual void Unk_02() = 0;  // 02

    ChannelName5c1e50  name;   // 10
    ChannelValue5c1e50 value;  // 18
};

// The channel for the ward health of an actor.
class WardChannel5c1e50 : public Channel5c1e50
{
public:
    // Remembers a_actor and sets the value to zero.
    // NOTE: original sets the value here once more, after the base class has done so.
    WardChannel5c1e50(Actor5c1e50* a_actor, const BSFixedString& a_name) : Channel5c1e50(a_name), actor(a_actor)
    {
        value.number = 0.0f;
    }

    // Takes the memory from the game's heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    void Unk_01() override;  // 01
    void Unk_02() override;  // 02

    Actor5c1e50* actor;  // 20
};
static_assert(sizeof(WardChannel5c1e50) == 0x28, "WardChannel5c1e50 size");

// The part of the caster in front of the part that answers for the animation graphs.
class CasterPart5c1e50
{
public:
    virtual ~CasterPart5c1e50();

    std::uint8_t unk08[0x40];  // 08
};
static_assert(sizeof(CasterPart5c1e50) == 0x48, "CasterPart5c1e50 size");

// The part that answers for the animation graphs, down to the slot of the function.
class GraphPart5c1e50
{
public:
    virtual ~GraphPart5c1e50();  // 00
    virtual void Unk_01();       // 01
    virtual void Unk_02();       // 02
    virtual void Unk_03();       // 03
    virtual void Unk_04();       // 04
    virtual void Unk_05();       // 05
    virtual void Unk_06();       // 06
    virtual void Unk_07();       // 07
    virtual void Unk_08();       // 08
    virtual void Unk_09();       // 09
    virtual bool AddChannels(List6b7650<Reference6b7650<Channel5c1e50>, BSScrapArrayAllocator>& a_channels);  // 0A

    std::uint8_t unk08[0x68];  // 08
};
static_assert(sizeof(GraphPart5c1e50) == 0x70, "GraphPart5c1e50 size");

// The caster of an actor.
class ActorMagicCaster_5c1e50 : public CasterPart5c1e50, public GraphPart5c1e50
{
public:
    // When there is an actor, appends a new channel for its ward health to a_channels. Returns true in every case.
    bool AddChannels(List6b7650<Reference6b7650<Channel5c1e50>, BSScrapArrayAllocator>& a_channels) override;  // 0A of the second table; compared: 0x5c1e50

    Actor5c1e50* actor;  // B8
};
static_assert(sizeof(ActorMagicCaster_5c1e50) == 0xC0, "ActorMagicCaster_5c1e50 size up to the actor");
