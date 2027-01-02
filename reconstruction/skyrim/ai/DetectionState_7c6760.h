// Source exposure: mixed (CommonLibSSE-NG declarations, CrashLogger PDB names and sizes; run-time type information of the image; the public Fallout 4 sibling decompilation, for one declaration; other sibling sources named by the origin check, not opened; the pinned image listing).
// Code origin: original; written from the listing, CommonLibSSE-NG declarations and the CrashLogger PDB layout.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// DetectionState: EXE_RTTI
// DetectionState::hasLOS: CRASHLOGGER_PDB(59818@2026.10.24)
// DetectionState::level, unk15, unk16, unk18, unk1C, unk28, unk2C, unk38, unk3C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DetectionState::Copy, a_level, a_hasLOS, a_unk15, a_unk16, a_detected, a_visible: GUESS(low)
// DetectionState::Set: CRASHLOGGER_PDB(59818@2026.10.24)
// DetectionState size: CRASHLOGGER_PDB(59818@2026.10.24); 0x48 bytes, as in the generated layout
// Adapted bodies: none in this file. The point assignment is in the included gamebryo/nimain/NiPoint3_2dfa60.h, which credits it as adapted.
// NiPoint3, AITimeStamp, AITimeStamp::timeStamp: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through gamebryo/nimain/NiRefObject.h
// AITimeStamp::operator float: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); declared there in src/f4staging/f4blk_140f50000_4_f4_mbstarrayheap.cpp:441
// NiPoint3::x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../gamebryo/nimain/NiRefObject.h"
#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"

static_assert(sizeof(NiPoint3) == 0xC, "three floats");

// An AI clock reading. The merged AITimeStamp units have only the number; the conversion is the one of the sibling.
struct AITimeStamp
{
    operator float() const { return timeStamp; }

    float timeStamp;
};

class DetectionState : public NiRefObject
{
public:
    ~DetectionState() override;

    // Copies the detection data (not the reference count) from a_source when it is given.
    // The CrashLogger prototype lists only the object; the body also reads a second object,
    // so the source is a parameter here. The CrashLogger name is lowercase; methods here are capitalised.
    void Copy(const DetectionState* a_source);

    // Stores the result of one detection check, with the time and the place of what was noticed.
    void Set(std::int32_t a_level, bool a_hasLOS, bool a_unk15, std::int32_t a_unk16, const NiPoint3& a_detected, const NiPoint3& a_visible);  // compared: 0x7c6600

    // 10
    std::int32_t level;
    // 14
    bool hasLOS;
    // 15
    bool unk15;
    // 16, a caller of Set passes 2
    std::uint8_t unk16;
    // 18
    AITimeStamp unk18;
    // 1C
    NiPoint3 unk1C;
    // 28
    AITimeStamp unk28;
    // 2C
    NiPoint3 unk2C;
    // 38
    AITimeStamp unk38;
    // 3C
    NiPoint3 unk3C;
};
static_assert(0x48 == sizeof(DetectionState), "detection state size per the CrashLogger layout");
static_assert(0x10 == offsetof(DetectionState, level), "first copied member");
static_assert(0x38 == offsetof(DetectionState, unk38), "last copied member");
