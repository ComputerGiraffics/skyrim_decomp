// Source exposure: mixed (sibling source: names and declarations from momusdigital/f4_decomp@ac7151ed; the pinned image listing; unmapped/support/FreeFunction_1444380.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142630000_f_o2.cpp:874 (0x14263ff90)
// Adapted bodies: <sha256_done>, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142630000_f_o2.cpp:874 (0x14263ff90), CC0-1.0.
// 0x1444580 Owner1444580::sha256_done
// CI hash: 0x1444580 ?sha256_done@Owner1444580@@SAHPEAUsha256_state@@PEAE@Z
#include "Owner1444580_1444580.h"

#include "FreeFunction_1444380.h"

// Reports a null argument, pads the message, compresses the last block and writes the digest to out; returns 16
// without doing that when the buffer is already full, else 0.
int Owner1444580::sha256_done(sha256_state* md, std::uint8_t* out)
{
    if (md == nullptr) {
        Function1444380(gExpr_1b0c350, gFile_1b18c60, kMdCheckLine);
    }
    if (out == nullptr) {
        Function1444380(gExpr_1b0c370, gFile_1b18c60, kOutCheckLine);
    }
    if (md->curlen >= sizeof(md->buf)) {
        return CRYPT_INVALID_ARG;
    }

    md->length += md->curlen * 8;
    md->buf[md->curlen++] = 0x80;

    if (md->curlen > kLengthOffset) {
        while (md->curlen < kBlockSize) {
            md->buf[md->curlen++] = 0;
        }
        Callee1444790(md, md->buf);
        md->curlen = 0;
    }
    while (md->curlen < kLengthOffset) {
        md->buf[md->curlen++] = 0;
    }

    md->buf[56] = static_cast<std::uint8_t>((md->length >> 56) & 255);
    md->buf[57] = static_cast<std::uint8_t>((md->length >> 48) & 255);
    md->buf[58] = static_cast<std::uint8_t>((md->length >> 40) & 255);
    md->buf[59] = static_cast<std::uint8_t>((md->length >> 32) & 255);
    md->buf[60] = static_cast<std::uint8_t>((md->length >> 24) & 255);
    md->buf[61] = static_cast<std::uint8_t>((md->length >> 16) & 255);
    md->buf[62] = static_cast<std::uint8_t>((md->length >> 8) & 255);
    md->buf[63] = static_cast<std::uint8_t>(md->length & 255);
    Callee1444790(md, md->buf);

    for (int i = 0; i < 8; i++) {
        out[4 * i] = static_cast<std::uint8_t>((md->state[i] >> 24) & 255);
        out[4 * i + 1] = static_cast<std::uint8_t>((md->state[i] >> 16) & 255);
        out[4 * i + 2] = static_cast<std::uint8_t>((md->state[i] >> 8) & 255);
        out[4 * i + 3] = static_cast<std::uint8_t>(md->state[i] & 255);
    }
    return CRYPT_OK;
}
