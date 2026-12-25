// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names through BGSStaticCollection_266b80.h; the pinned image listing).
// Code origin: adapted from this project's reconstruction of 0x266b80 (reconstruction/unmapped/support/BGSStaticCollection_266b80.cpp)
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x27b750 TESObjectANIO::Load
// CI hash: 0x27b750 ?Load@TESObjectANIO@@QEAA_NPEAUBGSStaticCollectionFile@@@Z
// Adapted bodies: TESObjectANIO::Load, adapted from 0x266b80 as above
// text: GUESS(low) STANDIN; placeholder names
// DNBO, DIDE, DAMV, LDOM, DDOM, DSOM, TDOM, SDOM, MANB: OBSERVED; the numbers the image compares the tags with, as letters
#include "TESObjectANIO_27b750.h"

// Reads the record of an animated object from the file; a record of another type is refused.
bool TESObjectANIO::Load(BGSStaticCollectionFile* a_file)
{
    // the form type of the animated objects
    constexpr char kAnimatedObjectType = 0x53;
    if (a_file->GetFormType() != kAnimatedObjectType) {
        return false;
    }
    LoadHeader(a_file);
    while (const int type = a_file->record()) {
        // The tags stand in the file the other way round (OBND, EDID, VMAD, MODL and so on); read as one number, the
        // first letter is the lowest byte.
        switch (type) {
        case 'DNBO':
            ops->bounds(this, a_file);
            break;
        case 'DIDE': {
            // sets the thread's tag while the name is read and puts the old one back
            BGSStaticCollectionScope nameScope;
            BGSStaticCollectionBuffer name(a_file->size, 8);
            char* text = name.data;
            // BUG: original reads up to 512 bytes whatever the size of the buffer
            a_file->read(text, 512);
            ops->setEditorID(this, text);
        } break;
        case 'DAMV':
            loadScripts(a_file);
            break;
        case 'LDOM':
        case 'DDOM':
        case 'DSOM':
        case 'TDOM':
            BGSStaticCollectionLoadModel(this, a_file);
            break;
        case 'SDOM': {
            const unsigned size = a_file->size;
            BGSStaticCollectionBuffer variants(size, 8);
            char* data = variants.data;
            a_file->read(data, size);
            const unsigned version = a_file->version;
            BGSStaticCollectionLoadVariants(this, data, size, version);
        } break;
        case 'MANB': {
            char eventName[0x104];
            eventName[0] = 0;
            a_file->read(eventName, sizeof(eventName));
            if (eventName[0]) {
                const TESObjectANIOText text(eventName);
                unloadEvent.Copy(text);
            }
        } break;
        }
        if (!a_file->advance()) {
            break;
        }
    }
    return true;
}
