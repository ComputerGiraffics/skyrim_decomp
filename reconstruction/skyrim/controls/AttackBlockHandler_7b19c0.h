// Source exposure: mixed (community declarations, image RTTI, CrashLogger PDB size and the contributor-owned pack).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AttackBlockHandler, HeldStateHandler, ::heldStateActive, ::triggerReleaseEvent, ::pad12, ::pad14, PlayerInputHandler, PlayerInputHandler::~PlayerInputHandler, ::inputEventHandlingEnabled, ::pad09, ::pad0A, ::pad0C, BSFixedString, BSFixedString::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// AttackBlockHandler::~AttackBlockHandler: CRASHLOGGER_PDB(59818@2026.10.24); the class size 0xC0 is the PDB's and the listing's sized delete (community headers for other runtimes declare a smaller class)
// AttackBlockHandler::string18, ::string20, ::string28, ::string30, ::string38, ::string40, ::string48, ::string50, ::unk58, ::string60, ::unk68, ::string88, ::unk90: GUESS(low); the ten fixed strings are the ones the listing destroys
#pragma once

#include <cstdint>
#include <cstddef>

class BSFixedString
{
public:
    ~BSFixedString();  // out of line

    const char* data;  // 00
};

class PlayerInputHandler
{
public:
    virtual ~PlayerInputHandler() {}

    bool inputEventHandlingEnabled;  // 08
    std::uint8_t pad09;              // 09
    std::uint16_t pad0A;             // 0A
    std::uint32_t pad0C;             // 0C
};

class HeldStateHandler : public PlayerInputHandler
{
public:
    bool heldStateActive;      // 10
    bool triggerReleaseEvent;  // 11
    std::uint16_t pad12;       // 12
    std::uint32_t pad14;       // 14
};

class AttackBlockHandler : public HeldStateHandler
{
public:
    AttackBlockHandler();

    BSFixedString string18;     // 18
    BSFixedString string20;     // 20
    BSFixedString string28;     // 28
    BSFixedString string30;     // 30
    BSFixedString string38;     // 38
    BSFixedString string40;     // 40
    BSFixedString string48;     // 48
    BSFixedString string50;     // 50
    std::uint64_t unk58;        // 58
    BSFixedString string60;     // 60
    std::uint8_t unk68[0x20];   // 68
    BSFixedString string88;     // 88
    std::uint8_t unk90[0x30];   // 90
};
static_assert(sizeof(AttackBlockHandler) == 0xC0, "AttackBlockHandler size");
