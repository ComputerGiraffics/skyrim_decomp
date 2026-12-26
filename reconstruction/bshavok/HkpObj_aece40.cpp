// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xaece40 HkpObj_aece40::Run
// Adapted bodies: none
#include "HkpObj_aece40.h"

// Sets up a non-owning bitfield in the tail of the element array, invokes processing, and fills words with 0xffffffff.
void HkpObj_aece40::Run(void* context)
{
    Header_aece40* hdr = header;
    const std::int32_t maxIdx = (hdr->count > 2) ? static_cast<std::int32_t>(hdr->lastIndex) : 0;
    Elem_aece40* elems = reinterpret_cast<Elem_aece40*>(reinterpret_cast<std::uint8_t*>(hdr) + hdr->dataRelPos);
    const std::int32_t numBits = maxIdx + 1;
    const std::int32_t wordCount = (numBits + 31) >> 5;
    std::uint32_t* wordBuf = reinterpret_cast<std::uint32_t*>(&elems[maxIdx]);

    const std::int32_t capAndFlags = wordCount | static_cast<std::int32_t>(0x80000000u);
    BitField_aece40 bits{wordBuf, wordCount, capAndFlags, numBits};
    ProcessBits_aece40(maxIdx, elems, &bits, context);

    for (std::int32_t i = 0; i < wordCount; ++i) {
        wordBuf[i] = 0xffffffffu;
    }
    if (capAndFlags >= 0) {
        GetAlloc_aece40().FreeBuffer(wordBuf, (capAndFlags & 0x3fffffff) * 4);
    }
}
