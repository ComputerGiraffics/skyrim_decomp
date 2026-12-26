// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Functiona6b1e0, g_format_a6b1e0, g_empty_a6b1e0, String_a6b1e0, FixedString260_a6b1e0, TextPairKey_a6b1e0, KeySlot_a6b1e0, Info_a6b1e0, EntryList_a6b1e0, Entry_a6b1e0, ListBucket_a6b1e0, Manager_a6b1e0, Find_a76ee0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const char g_format_a6b1e0[];
extern const char g_empty_a6b1e0[];

struct String_a6b1e0
{
    bool Set_10d710(const char* a_text, std::uint16_t a_maxLen);

    const char* CStr() const { return data00 != nullptr ? data00 : g_empty_a6b1e0; }

    String_a6b1e0& operator=(const char* a_text)
    {
        Set_10d710(a_text, 0);
        return *this;
    }

    String_a6b1e0& operator=(const String_a6b1e0& a_other)
    {
        Set_10d710(a_other.CStr(), 0);
        return *this;
    }

    char*         data00;      // 00
    std::uint16_t size08;      // 08
    std::uint16_t capacity0A;  // 0A
};
static_assert(sizeof(String_a6b1e0) == 0x10, "String_a6b1e0 size");

struct FixedString260_a6b1e0
{
    FixedString260_a6b1e0() : data108(nullptr), size110(0), capacity112(0) {}

    ~FixedString260_a6b1e0()
    {
        if (data108 != nullptr) {
            data108 = nullptr;
        }
    }

    void        Format_1c9390(const char* a_format, ...) noexcept;
    const char* CStr() const { return data108 != nullptr ? data108 : g_empty_a6b1e0; }

    char          buffer000[260];  // 000
    char*         data108;         // 108
    std::uint16_t size110;         // 110
    std::uint16_t capacity112;     // 112
};
static_assert(offsetof(FixedString260_a6b1e0, data108) == 0x108, "FixedString260_a6b1e0::data108 offset");
static_assert(offsetof(FixedString260_a6b1e0, size110) == 0x110, "FixedString260_a6b1e0::size110 offset");
static_assert(sizeof(FixedString260_a6b1e0) == 0x118, "FixedString260_a6b1e0 size");

struct TextPairKey_a6b1e0
{
    TextPairKey_a6b1e0(const TextPairKey_a6b1e0& a_other);
    ~TextPairKey_a6b1e0();

    std::uint32_t unk00;     // 00
    std::uint32_t unk04;     // 04
    String_a6b1e0 first08;   // 08
    String_a6b1e0 second18;  // 18
};
static_assert(sizeof(TextPairKey_a6b1e0) == 0x28, "TextPairKey_a6b1e0 size");

struct KeySlot_a6b1e0
{
    void Assign_58ef50(const TextPairKey_a6b1e0& a_key);

    void SetKey(TextPairKey_a6b1e0 a_key) { Assign_58ef50(a_key); }

    std::uint32_t unk00;     // 00
    std::uint32_t unk04;     // 04
    String_a6b1e0 first08;   // 08
    String_a6b1e0 second18;  // 18
};
static_assert(sizeof(KeySlot_a6b1e0) == 0x28, "KeySlot_a6b1e0 size");

struct Info_a6b1e0
{
    std::uint32_t id00;   // 00
    String_a6b1e0 str08;  // 08
};
static_assert(offsetof(Info_a6b1e0, str08) == 0x08, "Info_a6b1e0::str08 offset");

struct EntryList_a6b1e0
{
    const void* operator[](std::uint32_t a_index) const { return data08[a_index]; }

    std::uint64_t unk00;    // 00
    const void**  data08;   // 08
    std::uint64_t unk10;    // 10
    std::uint32_t count18;  // 18
};
static_assert(offsetof(EntryList_a6b1e0, data08) == 0x08, "EntryList_a6b1e0::data08 offset");
static_assert(offsetof(EntryList_a6b1e0, count18) == 0x18, "EntryList_a6b1e0::count18 offset");

struct Entry_a6b1e0
{
    void CopyEntries_a77480(const EntryList_a6b1e0* a_list);

    std::uint8_t   unk00[0x20];  // 00
    String_a6b1e0  name20;       // 20
    std::uint8_t   unk30[0x18];  // 30
    KeySlot_a6b1e0 key48;        // 48
    void*          userData70;   // 70
    std::uint32_t  id78;         // 78
    String_a6b1e0  desc80;       // 80
    std::uint8_t   unk90[0x1C];  // 90
    bool           flagAC;       // AC
};
static_assert(offsetof(Entry_a6b1e0, name20) == 0x20, "Entry_a6b1e0::name20 offset");
static_assert(offsetof(Entry_a6b1e0, key48) == 0x48, "Entry_a6b1e0::key48 offset");
static_assert(offsetof(Entry_a6b1e0, userData70) == 0x70, "Entry_a6b1e0::userData70 offset");
static_assert(offsetof(Entry_a6b1e0, id78) == 0x78, "Entry_a6b1e0::id78 offset");
static_assert(offsetof(Entry_a6b1e0, desc80) == 0x80, "Entry_a6b1e0::desc80 offset");
static_assert(offsetof(Entry_a6b1e0, flagAC) == 0xAC, "Entry_a6b1e0::flagAC offset");

struct ListBucket_a6b1e0
{
    void*         data00;      // 00
    std::uint32_t capacity08;  // 08
    std::uint32_t unk0C;       // 0C
    std::uint32_t count10;     // 10
    std::uint32_t unk14;       // 14
};
static_assert(sizeof(ListBucket_a6b1e0) == 0x18, "ListBucket_a6b1e0 size");

struct Manager_a6b1e0
{
    std::uint8_t      unk00[0x10];  // 00
    ListBucket_a6b1e0 bucket10;     // 10
    ListBucket_a6b1e0 bucket28;     // 28
};
static_assert(offsetof(Manager_a6b1e0, bucket10) == 0x10, "Manager_a6b1e0::bucket10 offset");
static_assert(offsetof(Manager_a6b1e0, bucket28) == 0x28, "Manager_a6b1e0::bucket28 offset");

Entry_a6b1e0* Find_a76ee0(const char* a_key, ListBucket_a6b1e0* a_bucket);

bool Functiona6b1e0(
    Manager_a6b1e0*           a_manager,
    const TextPairKey_a6b1e0* a_key,
    const Info_a6b1e0*        a_info,
    const char*               a_name,
    const EntryList_a6b1e0*   a_entries,
    void*                     a_userData,
    bool                      a_flag);
