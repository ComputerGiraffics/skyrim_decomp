// Source exposure: binary-analysis (reconstructed solely from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BindingSet_ada3a0, CharacterSetupData_ada3a0, BehaviorGraph_ada3a0, Character_ada3a0, Listener_ada3a0, ListenerArray_ada3a0, CharacterActivator_ada3a0, PrepareCharacter_ada3a0, BindCharacter_ada3a0, ApplyContext, InitPass1, InitPass2, InitPass3, GetAnimationBindingSet, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, OnActivate, Activate, bindingSet38, flag12D, setup50, behaviorGraph58, bindingSet68, data, size, listeners30, field40, field60, field78, fieldB0, fieldE8, unk00, unk3C, unk41, unk61, unk79, unkB1, a_ctx, a_flag, a_char, a_b0, a_78, a_40, a_e8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BindingSet_ada3a0
{
    // Applies activation context a_ctx to this animation binding set.
    void ApplyContext(void* a_ctx);
};

struct CharacterSetupData_ada3a0
{
    std::uint8_t unk00[0x38];  // 0x00
    void*        bindingSet38; // 0x38
};
static_assert(offsetof(CharacterSetupData_ada3a0, bindingSet38) == 0x38, "bindingSet38 offset");

struct BehaviorGraph_ada3a0
{
    // Initializes the first graph pass with a_flag.
    void InitPass1(bool a_flag);

    // Runs the second graph initialization pass.
    void InitPass2();

    // Runs the third graph initialization pass.
    void InitPass3();

    // Applies activation context a_ctx to the behavior graph.
    void ApplyContext(void* a_ctx);

    std::uint8_t unk00[0x12D];  // 0x000
    std::uint8_t flag12D;       // 0x12D
};
static_assert(offsetof(BehaviorGraph_ada3a0, flag12D) == 0x12D, "flag12D offset");

struct Character_ada3a0
{
    // Returns the active animation binding set for this character.
    BindingSet_ada3a0* GetAnimationBindingSet();

    // Returns the configured binding set pointer, falling back to the setup data.
    void* GetConfiguredBindingSet() const
    {
        if (bindingSet68 != nullptr) {
            return bindingSet68;
        }
        if (setup50 != nullptr) {
            return setup50->bindingSet38;
        }
        return nullptr;
    }

    std::uint8_t               unk00[0x50];      // 0x00
    CharacterSetupData_ada3a0* setup50;          // 0x50
    BehaviorGraph_ada3a0*      behaviorGraph58;  // 0x58
    std::uint8_t               unk60[0x08];      // 0x60
    void*                      bindingSet68;     // 0x68
};
static_assert(offsetof(Character_ada3a0, setup50) == 0x50, "setup50 offset");
static_assert(offsetof(Character_ada3a0, behaviorGraph58) == 0x58, "behaviorGraph58 offset");
static_assert(offsetof(Character_ada3a0, bindingSet68) == 0x68, "bindingSet68 offset");

// Prepares a_char when its behavior graph requests pre-activation setup.
void PrepareCharacter_ada3a0(Character_ada3a0* a_char);

// Binds character fields to the activator's workspace members.
void BindCharacter_ada3a0(Character_ada3a0* a_char, void* a_b0, void* a_78, void* a_40, void* a_e8);

class Listener_ada3a0
{
public:
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual void Slot05() = 0;
    virtual void Slot06() = 0;
    virtual void OnActivate(Character_ada3a0* a_char) = 0;
};

struct ListenerArray_ada3a0
{
    Listener_ada3a0** data;  // 0x00
    std::int32_t      size;  // 0x08
};
static_assert(offsetof(ListenerArray_ada3a0, size) == 0x08, "size offset");

class CharacterActivator_ada3a0
{
public:
    // Activates a_char's behavior graph, binding set, and registered listeners.
    void Activate(Character_ada3a0* a_char);

    std::uint8_t         unk00[0x30];  // 0x00
    ListenerArray_ada3a0 listeners30;  // 0x30
    std::uint8_t         field40;      // 0x40
    std::uint8_t         unk41[0x1F];  // 0x41
    std::uint8_t         field60;      // 0x60
    std::uint8_t         unk61[0x17];  // 0x61
    std::uint8_t         field78;      // 0x78
    std::uint8_t         unk79[0x37];  // 0x79
    std::uint8_t         fieldB0;      // 0xB0
    std::uint8_t         unkB1[0x37];  // 0xB1
    std::uint8_t         fieldE8;      // 0xE8
};
static_assert(offsetof(CharacterActivator_ada3a0, listeners30) == 0x30, "listeners30 offset");
static_assert(offsetof(CharacterActivator_ada3a0, field40) == 0x40, "field40 offset");
static_assert(offsetof(CharacterActivator_ada3a0, field60) == 0x60, "field60 offset");
static_assert(offsetof(CharacterActivator_ada3a0, field78) == 0x78, "field78 offset");
static_assert(offsetof(CharacterActivator_ada3a0, fieldB0) == 0xB0, "fieldB0 offset");
static_assert(offsetof(CharacterActivator_ada3a0, fieldE8) == 0xE8, "fieldE8 offset");
