// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x13db5d0 Function13db5d0
// Adapted bodies: Function13db5d0, from Function13db510 (unmapped/support/FreeFunction_13db510.cpp).
#include "FreeFunction_13db5d0.h"

// Finishes the hash, writes its words with the last one first, and turns the text around, two characters at a time.
void Function13db5d0(Obj_13db5d0* a_obj)
{
    std::uint32_t digest[kDigestWords_13db5d0];
    FinishHash_13db5d0(a_obj, digest);
    FormatDigest_13db5d0(&a_obj->str1A0, g_digestFormat_1b0c3e8, digest[7], digest[6], digest[5], digest[4], digest[3], digest[2], digest[1], digest[0]);

    std::uint16_t* data = (a_obj->str1A0.base10 == a_obj->str1A0.ptr00) ? a_obj->str1A0.inline20 : a_obj->str1A0.ptr00;
    const std::uint64_t count = a_obj->str1A0.byteLen18 >> 1;
    const std::uint64_t half = count >> 1;
    for (std::uint64_t i = 0; i < half; ++i) {
        const std::uint16_t rhs = data[count - 1 - i];
        const std::uint16_t lhs = data[i];
        data[i] = rhs;
        data[count - 1 - i] = lhs;
    }
}
