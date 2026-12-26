// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: local stand-in for GFxSprite layout.
// GFxSprite: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxSprite::Functiond66820, ResetSubObject, CreateSubObject, GFxSpriteAlloc, GFxSpriteOwner, GFxSpriteSubObject, unknown00, unknown08, unknown40, unknown120, unknown328, alloc, flags25E0, owner, subObject, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Alloc, ConstructSubObject, ReleaseSubObject, CheckSubObject, NotifySubObject, SubObjectCallAE0, SubObjectCall4F0: STANDIN GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct GFxSpriteSubObject;

struct GFxSpriteAlloc
{
    virtual ~GFxSpriteAlloc() = default;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual void Slot05() = 0;
    virtual void Slot06() = 0;
    virtual void Slot07() = 0;
    virtual void Slot08() = 0;
    virtual void Slot09() = 0;
    virtual void* Alloc(std::uint64_t a_size, std::uint32_t a_align) = 0;  // 0x50
};

struct GFxSpriteOwner
{
    std::uint8_t unknown00[0x38];
    GFxSpriteAlloc* alloc;           // 38
    std::uint8_t unknown40[0x25A0];
    std::uint32_t flags25E0;         // 25E0
};
static_assert(offsetof(GFxSpriteOwner, alloc) == 0x38, "alloc offset");
static_assert(offsetof(GFxSpriteOwner, flags25E0) == 0x25E0, "flags25E0 offset");

class GFxSprite
{
public:
    virtual ~GFxSprite();  // 00

    void Functiond66820();  // compared: 0xd66820
    void NotifySubObject();

    std::uint8_t unknown08[0x110];     // 008
    GFxSpriteOwner* owner;             // 118
    std::uint8_t unknown120[0x200];    // 120
    GFxSpriteSubObject* subObject;     // 320
    std::uint8_t unknown328[0x28];     // 328
};
static_assert(sizeof(GFxSprite) == 0x350, "GFxSprite size");
static_assert(offsetof(GFxSprite, owner) == 0x118, "owner offset");
static_assert(offsetof(GFxSprite, subObject) == 0x320, "subObject offset");

GFxSpriteSubObject* ConstructSubObject(void* a_mem);
void ReleaseSubObject(GFxSpriteSubObject* a_obj);
bool CheckSubObject(GFxSpriteSubObject* a_obj);
void SubObjectCallAE0(GFxSpriteSubObject* a_obj, std::uint32_t a_arg);
void SubObjectCall4F0(GFxSpriteSubObject* a_obj);
