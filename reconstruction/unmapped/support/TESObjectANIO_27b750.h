// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names through BGSStaticCollection_266b80.h; the pinned image listing).
// Code origin: original; adapted from this project's reconstruction of 0x266b80 (reconstruction/unmapped/support/BGSStaticCollection_266b80.cpp)
// SPDX-License-Identifier: CC0-1.0
// TESObjectANIO: EXE_RTTI
// TESObjectANIO::Load, TESObjectANIOFile, TESObjectANIOFile::FormType1cd7d0, TESObjectANIOText, TESObjectANIOText::Copy, TESObjectANIOOps, TESObjectANIOOps::slots, TESObjectANIOOps::bounds, TESObjectANIOOps::otherSlots, TESObjectANIOOps::setEditorID, TESObjectANIOForm, TESObjectANIOForm::ops, TESObjectANIOForm::unk08, TESObjectANIOForm::LoadHeader, TESObjectANIOForm::loadScripts, TESObjectANIO::unk58, TESObjectANIO::unloadEvent: GUESS(low)
// The other types and members are labelled in BGSStaticCollection_266b80.h
// Adapted bodies: TESObjectANIO::Load, adapted from 0x266b80 as above
// compared: 0x27b750
// a_file, a_other, a_text, data, eventName, kAnimatedObjectType, nameScope, size, type, version: GUESS(low) STANDIN; placeholder names
// BGSStaticCollectionBuffer, BGSStaticCollectionFile, BGSStaticCollectionLoadModel, BGSStaticCollectionLoadVariants, BGSStaticCollectionModel, BGSStaticCollectionScope, advance, read, record: from unmapped/support/BGSStaticCollection_266b80.h, labelled there
// GetDefaultText17eed0, TESObjectANIOPoolText, entry: GUESS(low) STANDIN; placeholder names
#pragma once

#include "BGSStaticCollection_266b80.h"

#include <cstddef>
#include <cstdint>

// The record file, seen with its form type query.
struct TESObjectANIOFile : BGSStaticCollectionFile
{
    // Gives the form type of the current record.
    char FormType1cd7d0();
};

// A pooled text that releases itself.
class TESObjectANIOPoolText
{
public:
    // Takes the text from the string pool.
    explicit TESObjectANIOPoolText(const char* a_text);  // callee at 0xeb0f90
    ~TESObjectANIOPoolText();                            // callee at 0xeb1100

    // Takes over the text of another one.
    void Copy(const TESObjectANIOPoolText& a_other);  // callee at 0xeb11e0

    void* entry;  // 00
};

// The text that stands for "no text given".
const TESObjectANIOPoolText& GetDefaultText17eed0();  // callee at 0x17eed0

// A pooled text that takes the default when it is made from no text.
class TESObjectANIOText : public TESObjectANIOPoolText
{
public:
    explicit TESObjectANIOText(const char* a_text) :
        TESObjectANIOPoolText(a_text)
    {
        if (!a_text) {
            Copy(GetDefaultText17eed0());
        }
    }
};

class TESObjectANIO;

// The part of the class table that loading uses.
struct TESObjectANIOOps
{
    void* slots[38];
    void (*bounds)(TESObjectANIO*, BGSStaticCollectionFile*);
    void* otherSlots[12];
    void (*setEditorID)(TESObjectANIO*, const char*);
};

// The form part of the object.
struct TESObjectANIOForm
{
    const TESObjectANIOOps* ops;  // 00
    char unk08[0x18];             // 08

    // Takes the header of the record into the form.
    void LoadHeader(BGSStaticCollectionFile* a_file);
    // Reads the script block of the form.
    void loadScripts(BGSStaticCollectionFile* a_file);
};

// An animated object: a form with a model and the name of its unload event.
class TESObjectANIO : public TESObjectANIOForm, public BGSStaticCollectionModel
{
public:
    bool Load(BGSStaticCollectionFile* a_file);

    std::uint64_t unk58;            // 58
    TESObjectANIOText unloadEvent;  // 60
};
static_assert(offsetof(TESObjectANIO, unloadEvent) == 0x60, "TESObjectANIO::unloadEvent offset");
