// Source exposure: mixed (community headers; CrashLogger PDB names; Skyrim LE symbol map; the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASColorProto: CRASHLOGGER_PDB(59818@2026.10.24)
// g_className_1a2d4bc: OBSERVED; the class names in the image
// GASColorProto::setRGB, GASColorProto::getRGB: OBSERVED; the names of native functions in the tables of the image
// GASColorObject: GUESS(low) STANDIN
// GASColorObject::GetTarget, GASColorObject::SetTarget, GASColorObject::TakeOverProxy, GASColorObject::proxy, a_environment, a_target, a_proxy: GUESS(low)
// Adapted bodies, all MIT and treated as adapted: CountedPtr::~CountedPtr, shaped like CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GPtr.h:77; RefCountBase::AddRef, shaped like CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GRefCountNTSImpl.cpp:5.
#pragma once

#include "GFxSprite_d606c0.h"

extern const char g_className_1a2d4bc[];  // 0x1a2d4bc, the script name of the Color class

// The script Color object. It changes the color of one character.
class GASColorObject : public GASObject
{
public:
    // The merged unit FreeFunction_d9ff50 has this constructor under names of its own.
    GASColorObject(GASEnvironment* a_environment, GFxASCharacter* a_target);  // callee at 0xd9ff50

    // Gives the character to a_target, unless it is gone; then the proxy is given up, too.
    void GetTarget(CountedPtr<GFxASCharacter>* a_target)
    {
        if (!proxy) {
            return;
        }
        if (proxy->character) {
            CountedPtr<GFxASCharacter> character(proxy->character);
            a_target->Share(character.get());
        } else {
            proxy->Release();
            proxy = nullptr;
        }
    }

    // Changes the color of another character from now on, or of none.
    void SetTarget(GFxASCharacter* a_target)
    {
        if (a_target) {
            TakeOverProxy(a_target->GetWeakProxy_cf31f0());
        } else {
            TakeOverProxy(nullptr);
        }
    }

    // Takes over the reference that the caller has to a proxy.
    void TakeOverProxy(CharacterProxy* a_proxy)
    {
        if (proxy) {
            proxy->Release();
        }
        proxy = a_proxy;
    }

    CharacterProxy* proxy;  // 68
};
static_assert(offsetof(GASColorObject, proxy) == 0x68, "GASColorObject::proxy offset");

// The native functions of the script Color class that this unit holds.
class GASColorProto
{
public:
    static void setRGB(const GASFnCall& a_call);
    static void getRGB(const GASFnCall& a_call);
};
