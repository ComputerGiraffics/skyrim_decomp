// Source exposure: mixed (CrashLogger PDB names; the pinned image listing and its run-time type information; community declarations).
// Code origin: adapted from this project's reconstructions of 0x29e460 (skyrim_shared/forms/BGSLocationRefType_29e460.cpp) and 0x1457e0 (skyrim_shared/magic/AlchemyItem_1457e0.cpp).
// Adapted bodies: ConcreteFormFactory<AlchemyItem145480, 46>::CreateImpl, from skyrim_shared/forms/BGSLocationRefType_29e460.cpp (this project)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x145480 ConcreteFormFactory<AlchemyItem145480, 46>::CreateImpl
// CI hash: 0x145480 ?CreateImpl@?$ConcreteFormFactory@VAlchemyItem145480@@$0CO@@@UEAAPEAVTESForm@@XZ
#include "AlchemyItem145480.h"

// Makes a new alchemy item and hands it out as a form, which is its first base.
template <>
TESForm* ConcreteFormFactory<AlchemyItem145480, kAlchemyItem145480>::CreateImpl()
{
    return reinterpret_cast<TESForm*>(new AlchemyItem145480);
}
