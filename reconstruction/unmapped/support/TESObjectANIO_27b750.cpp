// Source exposure: mixed (the executable's run-time type information; community declarations; symbol-file names; the pinned image listing; through unmapped/support/TESGlobal_3409a0.h and bsscript/BSTHashMap_14b0e40.h, CrashLogger PDB names, sibling sources, FO4 PDB hints and the 2013 map)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from this project's reconstruction of 0x25ce50 (reconstruction/unmapped/support/BGSArtObject_25ce50.cpp) and written from the pinned image listing; declarations as labelled below
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x27b750 TESObjectANIO::Load
// CI hash: 0x27b750 ?Load@TESObjectANIO@@UEAA_NPEAVTESFile@@@Z
// Labels: TESObjectANIO_27b750.h.
// chunk, name, text: GUESS(low)
// Adapted bodies: TESObjectANIO::Load, adapted from BGSArtObject::Load (0x25ce50) in reconstruction/unmapped/support/BGSArtObject_25ce50.cpp of this repository.
#include "TESObjectANIO_27b750.h"

// Reads the subrecords of an animated object: scripts, editor name, bounds, model and the unload event name.
bool TESObjectANIO::Load(TESFile* a_mod)
{
    // A form type is a byte in the form itself, and is compared as one here.
    if (static_cast<std::uint8_t>(a_mod->GetFormType()) != static_cast<std::uint8_t>(FormType::AnimatedObject)) {
        return false;
    }
    Function1e6900(*a_mod);
    while (const std::int32_t chunk = a_mod->GetCurrentSubRecordType()) {
        switch (chunk) {
        case kVMAD:
            Function1e6640(a_mod);
            break;
        case kEDID:
            LoadEditorID(a_mod);
            break;
        case kOBND:
            LoadObjectBound(a_mod);
            break;
        case kMODD:
        case kMODL:
        case kMODT:
        case kMOSD:
            TESModel::LoadSubrecord(this, a_mod);
            break;
        case kMODS:
            TESModelTextureSwap::LoadTextureSwapChunk(this, a_mod);
            break;
        case kBNAM: {
            char name[kEventNameSize];
            name[0] = 0;
            a_mod->ReadData(name, sizeof(name));
            if (name[0]) {
                const NonNullString text(name);
                unloadEventName.Copy(text);
            }
            break;
        }
        }
        if (!a_mod->SeekNextSubrecord()) {
            break;
        }
    }
    return true;
}
