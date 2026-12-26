// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xd66820 GFxSprite::Functiond66820
// Adapted bodies: none.
#include "GFxSprite_d66820.h"

// Lazily allocates and initializes the sprite sub-object if missing or invalid.
void GFxSprite::Functiond66820()
{
    GFxSpriteSubObject* obj = subObject;
    if (obj == nullptr) {
        void* mem = owner->alloc->Alloc(0xC0, 0);
        obj = mem != nullptr ? ConstructSubObject(mem) : nullptr;
        if (subObject != nullptr) {
            ReleaseSubObject(subObject);
        }
        subObject = obj;
    }

    if (!CheckSubObject(obj)) {
        if (subObject == nullptr) {
            void* mem = owner->alloc->Alloc(0xC0, 0);
            GFxSpriteSubObject* fresh = mem != nullptr ? ConstructSubObject(mem) : nullptr;
            if (subObject != nullptr) {
                ReleaseSubObject(subObject);
            }
            subObject = fresh;
        }
        owner->flags25E0 |= 0x400u;
        NotifySubObject();
        SubObjectCallAE0(subObject, 0);
        SubObjectCall4F0(subObject);
    }
}
