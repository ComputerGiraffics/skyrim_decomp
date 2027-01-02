// Source exposure: mixed (community headers, CrashLogger PDB names, sibling sources and sibling symbol-file names through the included headers; the pinned image listing).
// Code origin: original; the reading of a text by its number follows the merged unmapped/support/TextSource_20dc20.cpp
// SPDX-License-Identifier: CC0-1.0
// 0x20da20 ReadChunkText
// Adapted bodies: GetText_20da20 from TextSource::GetText of unmapped/support/TextSource_20dc20.cpp (CC0-1.0)
#include "FreeFunction_20da20.h"

// Index zero gives the empty text. The other ones come from the table entry with the name of the file. The merged TextSource::GetText is this
// function on its own; its TextSource is a view of the file that has only the name.
inline void GetText_20da20(BSFixedString& a_text, const TESFile& a_file, std::uint32_t a_index)
{
    const MemoryContextScope scope(kTextContext20da20);
    if (a_index == 0) {
        a_text.Copy(ClassTypeLeaf17eed0::QClassType());
    } else {
        const BSFixedString key(a_file.GetFileName());
        TextList20dc20* const texts = g_texts2079578.Find(key, g_extension2079530, g_flag20795c8);
        texts->GetEntry(a_index, a_text);
    }
}

// Reads the current chunk of a file as a text, from the string tables of the file where it has them.
void ReadChunkText(BSFixedString& a_text, TESFile& a_file)
{
    const MemoryContextScope scope(kTextContext20da20);
    if (a_file.Function1ce650()) {
        std::uint32_t id;
        // The number is swapped with ByteOrder, as in the merged Function20d450, and not with the helper of ReadValue.
        a_file.ReadData(&id, sizeof(id));
        if (a_file.IsBigEndian()) {
            ByteOrder::Swap(id);
        }
        GetText_20da20(a_text, a_file, id);
    } else if (a_file.GetChunkSize() != 0) {
        const AutoScrapBuffer buffer(a_file.GetChunkSize(), kScratchAlignment);
        char* const text = static_cast<char*>(buffer.QPtr());
        a_file.ReadChunk(text);
        SetFixedString(&a_text, text, 0);
    }
}
