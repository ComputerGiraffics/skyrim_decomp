// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function13db5d0, Obj_13db5d0, hash, str1A0, kDigestSize, FinishHash_13db5d0, FormatDigest_13db5d0, g_digestFormat_1b0c3e8, ReverseText_13db5d0, a_obj, a_hash, a_digest, a_str, a_format, a_word7, a_word6, a_word5, a_word4, a_word3, a_word2, a_word1, a_word0: GUESS(low)
// Str_13db510: from FreeFunction_13db510.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_13db510.h"

// A SHA-256 hash that is being computed and the text made from it.
struct Obj_13db5d0
{
    std::uint64_t hash[52];  // 000, the state of the hash
    Str_13db510   str1A0;    // 1A0
};
static_assert(offsetof(Obj_13db5d0, str1A0) == 0x1A0, "Obj_13db5d0::str1A0 offset");

// The number of 32-bit words in a SHA-256 hash.
constexpr std::size_t kDigestWords_13db5d0 = 8;

extern const char g_digestFormat_1b0c3e8[];

int FinishHash_13db5d0(Obj_13db5d0* a_hash, std::uint32_t* a_digest);  // callee at 0x1444580, sha256_done there
void FormatDigest_13db5d0(Str_13db510* a_str, const char* a_format, ...);  // callee at 0x133e180

// Finishes the hash and writes it as text.
void Function13db5d0(Obj_13db5d0* a_obj);  // compared: 0x13db5d0
