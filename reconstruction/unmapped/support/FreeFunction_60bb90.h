// Source exposure: binary-analysis (pinned image listing only; no community or external headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function60bb90, GameDataSystem_60bb90, StaticString260_60bb90, FileIter_60bb90, Visitor_60bb90, g_dirFmt_60bb90, g_fileFmt_60bb90, GetGameDataSystem_15999d0, Format_1c9390, Format_118990, Next_ec0ce0, Visit_60cfd0, CStr, unk00, path454, buf00, data108, size110, attr08, unk0C, fileName34, unk138, status24C, unk250, owner00, a_dir, a_done, a_path, a_dst, a_fmt, a_size, a_self: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct GameDataSystem_60bb90
{
    std::uint8_t unk00[0x454];  // 000..453
    char         path454[1];    // 454
};
static_assert(offsetof(GameDataSystem_60bb90, path454) == 0x454, "GameDataSystem_60bb90::path454 offset");

struct StaticString260_60bb90
{
    StaticString260_60bb90() :
        data108(nullptr),
        size110(0u)
    {}

    ~StaticString260_60bb90()
    {
        data108 = nullptr;
    }

    const char* CStr() const
    {
        // literal: OBSERVED; empty string
        return data108 != nullptr ? data108 : "";
    }

    char          buf00[0x108];  // 000..107
    const char*   data108;       // 108
    std::uint32_t size110;       // 110
};
static_assert(offsetof(StaticString260_60bb90, data108) == 0x108, "StaticString260_60bb90::data108 offset");
static_assert(offsetof(StaticString260_60bb90, size110) == 0x110, "StaticString260_60bb90::size110 offset");
static_assert(sizeof(StaticString260_60bb90) == 0x118, "StaticString260_60bb90 size");

struct FileIter_60bb90
{
    explicit FileIter_60bb90(const char* a_dir);  // callee at 0xec0af0
    ~FileIter_60bb90();                           // callee at 0xec0b30

    std::uint32_t Next_ec0ce0(bool& a_done);  // callee at 0xec0ce0

    std::uint64_t unk00;          // 000
    std::uint32_t attr08;         // 008
    std::uint8_t  unk0C[0x28];    // 00C..033
    char          fileName34[260];  // 034..137
    std::uint8_t  unk138[0x114];  // 138..24B
    std::uint32_t status24C;      // 24C
    std::uint64_t unk250;         // 250
};
static_assert(offsetof(FileIter_60bb90, attr08) == 0x08, "FileIter_60bb90::attr08 offset");
static_assert(offsetof(FileIter_60bb90, fileName34) == 0x34, "FileIter_60bb90::fileName34 offset");
static_assert(offsetof(FileIter_60bb90, status24C) == 0x24C, "FileIter_60bb90::status24C offset");
static_assert(sizeof(FileIter_60bb90) == 0x258, "FileIter_60bb90 size");

struct Visitor_60bb90
{
    std::int32_t Visit_60cfd0(const char* a_path);  // callee at 0x60cfd0

    void* owner00;  // 00
};

extern const char g_dirFmt_60bb90[];   // data at 0x18f46d8
extern const char g_fileFmt_60bb90[];  // data at 0x1905aa8

GameDataSystem_60bb90* GetGameDataSystem_15999d0();  // callee at 0x15999d0
void                   Format_1c9390(StaticString260_60bb90* a_dst, const char* a_fmt, ...);  // callee at 0x1c9390
int                    Format_118990(char* a_dst, std::size_t a_size, const char* a_fmt, ...);  // callee at 0x118990

void Function60bb90(void* a_self);  // compared: 0x60bb90
