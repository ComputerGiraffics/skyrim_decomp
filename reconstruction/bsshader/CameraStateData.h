// Source exposure: mixed (the sibling decompilation; community declarations; Microsoft DirectXMath, public MIT source; the pinned image listing).
// Code origin: declarations; the offsets come from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: MIT (DirectXMath, Copyright (c) Microsoft Corporation; full text: licenses/DirectXMath.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d20000_3_o2.cpp:71 (declares CameraStateData; for the name and the members only)
// CameraStateData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CameraStateData::referenceCamera, CameraStateData::useJitter: GUESS(low); as bsshader/State_101c660.h had them, like pReferenceCamera and UseJitter of the sibling
// CameraStateData::currentMatrix, CameraStateData::nextMatrix, CameraStateData::previousMatrix: GUESS(low); named as in CameraState101ec30 of the merged unmapped/support/CameraHistory101ec30_101ec30.h, a partial view of the same record
// CameraStateData::nextPosition, CameraStateData::currentPosition, CameraStateData::previousPosition: GUESS(low); named as in the same merged unit
// CameraStateData::unknown08, CameraStateData::unknown1C0, CameraStateData::unknown285: GUESS(low); placeholder names
// NiCamera: EXE_RTTI
// NiPoint3: from NiPoint3_331c458.h, labelled there; XMMATRIX: a name of DirectXMath, a part of the Windows SDK
#pragma once

#include <cstddef>
#include <cstdint>

#include <DirectXMath.h>

#include "../gamebryo/nimain/NiPoint3_331c458.h"

struct NiCamera;

// What the renderer keeps for one camera from frame to frame.
struct CameraStateData
{
    NiCamera*         referenceCamera;   // 000
    std::uint8_t      unknown08[0xF8];   // 008
    DirectX::XMMATRIX currentMatrix;     // 100
    DirectX::XMMATRIX nextMatrix;        // 140
    DirectX::XMMATRIX previousMatrix;    // 180
    std::uint8_t      unknown1C0[0xA0];  // 1C0
    NiPoint3          nextPosition;      // 260
    NiPoint3          currentPosition;   // 26C
    NiPoint3          previousPosition;  // 278
    bool              useJitter;         // 284
    std::uint8_t      unknown285[0xB];   // 285
};
static_assert(offsetof(CameraStateData, currentMatrix) == 0x100, "CameraStateData::currentMatrix offset");
static_assert(offsetof(CameraStateData, nextPosition) == 0x260, "CameraStateData::nextPosition offset");
static_assert(offsetof(CameraStateData, useJitter) == 0x284, "CameraStateData::useJitter offset");
static_assert(sizeof(CameraStateData) == 0x290, "CameraStateData size");
