// Source exposure: mixed (names and a body from the sibling decompilation; community headers; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: StreamContext_d79ac0::ReadCxformRgb.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd787f0 StreamContext_d79ac0::ReadCxformRgb
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1422f0000_a_o2.cpp:1029
// Adapted bodies: StreamContext_d79ac0::ReadCxformRgb
#include "StreamContext_d79ac0_d787f0.h"

// Reads a color change for red, green and blue: the factors as fixed-point numbers with eight fraction bits, the amounts
// to add as whole numbers. A part that is not stored gets the values that change nothing.
void StreamContext_d79ac0::ReadCxformRgb(Cxform* a_cxform)
{
    Align();
    const unsigned int hasAdd = ReadUInt1();
    const unsigned int hasMult = ReadUInt1();
    const unsigned int bitCount = ReadUInt(4);

    if (hasMult) {
        a_cxform->matrix[Cxform::kR][Cxform::kMult] = ReadSInt(bitCount) / 256.0f;
        a_cxform->matrix[Cxform::kG][Cxform::kMult] = ReadSInt(bitCount) / 256.0f;
        a_cxform->matrix[Cxform::kB][Cxform::kMult] = ReadSInt(bitCount) / 256.0f;
        a_cxform->matrix[Cxform::kA][Cxform::kMult] = 1.0f;
    } else {
        a_cxform->matrix[Cxform::kR][Cxform::kMult] = 1.0f;
        a_cxform->matrix[Cxform::kG][Cxform::kMult] = 1.0f;
        a_cxform->matrix[Cxform::kB][Cxform::kMult] = 1.0f;
        a_cxform->matrix[Cxform::kA][Cxform::kMult] = 1.0f;
    }

    if (hasAdd) {
        a_cxform->matrix[Cxform::kR][Cxform::kAdd] = static_cast<float>(ReadSInt(bitCount));
        a_cxform->matrix[Cxform::kG][Cxform::kAdd] = static_cast<float>(ReadSInt(bitCount));
        a_cxform->matrix[Cxform::kB][Cxform::kAdd] = static_cast<float>(ReadSInt(bitCount));
        // NOTE: alpha gets 1 added here and not 0; the original does the same.
        a_cxform->matrix[Cxform::kA][Cxform::kAdd] = 1.0f;
    } else {
        a_cxform->matrix[Cxform::kR][Cxform::kAdd] = 0.0f;
        a_cxform->matrix[Cxform::kG][Cxform::kAdd] = 0.0f;
        a_cxform->matrix[Cxform::kB][Cxform::kAdd] = 0.0f;
        a_cxform->matrix[Cxform::kA][Cxform::kAdd] = 0.0f;
    }
}
