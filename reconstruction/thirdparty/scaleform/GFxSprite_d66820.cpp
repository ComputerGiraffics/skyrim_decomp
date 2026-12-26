// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xd66820 GFxSprite::Functiond66820
// Adapted bodies: none.
#include "GFxSprite_d66820.h"

// Replaces subObject, releasing any prior instance first (owning pointer assignment).
static inline void ResetSubObject(GFxSpriteSubObject*& a_slot, GFxSpriteSubObject* a_fresh)
{
    if (a_slot != nullptr) {
        ReleaseSubObject(a_slot);
    }
    a_slot = a_fresh;
}

// Allocates and constructs a sub-object using the owner's allocator.
static inline GFxSpriteSubObject* CreateSubObject(GFxSpriteOwner* a_owner)
{
    void* mem = a_owner->alloc->Alloc(0xC0, 0);
    return mem != nullptr ? ConstructSubObject(mem) : nullptr;
}

// Ensures the sprite sub-object exists and, when CheckSubObject returns false, sets owner flag 0x400 and notifies it.
void GFxSprite::Functiond66820()
{
    GFxSpriteSubObject* obj = subObject;
    if (obj == nullptr) {
        obj = CreateSubObject(owner);
        ResetSubObject(subObject, obj);
    }

    if (!CheckSubObject(obj)) {
        if (subObject == nullptr) {
            ResetSubObject(subObject, CreateSubObject(owner));
        }
        owner->flags25E0 |= 0x400u;
        NotifySubObject();
        SubObjectCallAE0(subObject, 0);
        SubObjectCall4F0(subObject);
    }
}
