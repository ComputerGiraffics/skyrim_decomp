// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; skyrim_shared/forms/TESForm_1d74a0.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: FindEquipData1d7310.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x1d7310 FindEquipData1d7310
// CI hash: 0x1d7310 ?FindEquipData1d7310@@YAPEAVEquipData1d7310@@PEAVTESForm@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140130000_f_o2.cpp:335
// Adapted bodies: FindEquipData1d7310, from src/f4staging/f4blk_140130000_f_o2.cpp (0x14013f4c0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_1d7310.h"

namespace
{
// Form types that carry equip data beside the three that the header names.
constexpr std::uint8_t kFormType2E = 0x2E;
constexpr std::uint8_t kFormType1E = 0x1E;
constexpr std::uint8_t kFormType77 = 0x77;

// Where the equip data stands in a form of each type.
constexpr std::size_t k2EOffset = 0x100;
constexpr std::size_t k1EOffset = 0xE8;
constexpr std::size_t kWeaponOffset = 0xE0;
constexpr std::size_t kArmorOffset = 0x1A0;
constexpr std::size_t kLightOffset = 0xD0;
constexpr std::size_t k77Offset = 0x40;
constexpr std::size_t kSpellOffset = 0x90;
}

// Gives the equip data that the form carries, or null.
EquipData1d7310* FindEquipData1d7310(TESForm* item)
{
    std::uint8_t* found = 0;
    if (item) {
        std::uint8_t* base = reinterpret_cast<std::uint8_t*>(item);
        switch (static_cast<std::uint32_t>(item->formType)) {
        case kFormType2E:
            found = base + k2EOffset;
            break;
        case kFormType1E:
            found = base + k1EOffset;
            break;
        case TESForm::kWeaponFormType:
            found = base + kWeaponOffset;
            break;
        case TESForm::kArmorFormType:
            found = base + kArmorOffset;
            break;
        case TESForm::kLightFormType:
            found = base + kLightOffset;
            break;
        case kFormType77:
            found = base + k77Offset;
            break;
        default:
            if (IsSpellOrScrollForm(item)) {
                found = base + kSpellOffset;
            }
            break;
        }
    }
    return reinterpret_cast<EquipData1d7310*>(found);
}
