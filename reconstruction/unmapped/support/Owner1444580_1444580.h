// Source exposure: mixed (sibling source: names and declarations from momusdigital/f4_decomp@ac7151ed; the pinned image listing; unmapped/support/FreeFunction_1444380.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142630000_f_o2.cpp:874 (0x14263ff90)
// Adapted bodies: <sha256_done>, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142630000_f_o2.cpp:874 (0x14263ff90), CC0-1.0.
// sha256_state, sha256_done, length, state, curlen, buf, md, out, CRYPT_OK, CRYPT_INVALID_ARG: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Owner1444580, Callee1444790, gExpr_1b0c350, gExpr_1b0c370, gFile_1b18c60, i, kMdCheckLine, kOutCheckLine, kBlockSize, kLengthOffset: GUESS(low)
// Function1444380: from unmapped/support/FreeFunction_1444380.h (included by the .cpp), labelled there
#pragma once

#include <cstdint>

// The line numbers passed with a failed argument check.
constexpr std::uint32_t kMdCheckLine = 240;
constexpr std::uint32_t kOutCheckLine = 241;

// The size of a message block and where its length field starts.
constexpr std::uint32_t kBlockSize = 64;
constexpr std::uint32_t kLengthOffset = 56;

enum
{
    CRYPT_OK = 0,
    CRYPT_INVALID_ARG = 16
};

// The state of a SHA-256 hash in progress.
struct sha256_state
{
    std::uint64_t length;            // 00, message length in bits
    std::uint32_t state[8];          // 08
    std::uint32_t curlen;            // 28, bytes now in buf
    std::uint8_t  buf[kBlockSize];   // 2C
};

// The texts of the argument checks; not yet defined in this repository.
extern const char gExpr_1b0c350[];
extern const char gExpr_1b0c370[];
extern const char gFile_1b18c60[];

// guess: holds the SHA-256 finishing functions.
class Owner1444580
{
public:
    // Reports a null argument, pads the message, compresses the last block and writes the digest to out; returns 16
    // without doing that when the buffer is already full, else 0.
    static int sha256_done(sha256_state* md, std::uint8_t* out);  // compared: 0x1444580

    // Not reconstructed here; guess: compresses one block into the state.
    static int Callee1444790(sha256_state* md, std::uint8_t* buf);
};
