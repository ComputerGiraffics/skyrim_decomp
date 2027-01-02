// Source exposure: mixed (the Fallout 4 sibling momusdigital/f4_decomp@ac7151ed; community, CrashLogger and sibling symbol names through the included headers; this project's unit for 0x14990b0; the pinned image listing).
// Code origin: adapted from the cited sibling body by way of that unit; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142700040.cpp:1
// Adapted bodies: BoundScript::Create, BoundScript::operator new and the assignment of the pointer to the script, from the cited sibling source (CC0-1.0)
// BSFixedString: from bscore/BSFixedString.h; MemoryManager, Instance, Allocate: from bscore/MemoryManager.h; ScopedCtx_147420: from leaves/ScopedCtx_147420.h; ScriptPointer1497d20: from unmapped/support/ScriptPointer1497d20.h; labelled there
// BSScript::BoundScript::SimpleValue: from unmapped/support/ScatterTableTraits_148cb20.h, labelled there
// BSScript, a_result, a_other, a_size, a_settingCount, a_memory, refCount, count, unk04, name, diffType, unk14, a_type, a_diffType, a_settings, kScriptContext, context, settingCount, value, HasSameProperties, GetSettings: GUESS(low)
// Create, PropertySetting, DiffType, DIFF_NONE: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BoundScript14981d0: GUESS(low) STANDIN; partial view of the type of that name without the address in momusdigital/f4_decomp@ac7151ed
#pragma once

#include "unmapped/support/ScriptPointer1497d20.h"
#include "leaves/ScopedCtx_147420.h"
#include "bscore/BSFixedString.h"
#include "bscore/MemoryManager.h"
#include "unmapped/support/ScatterTableTraits_148cb20.h"

#include <cstddef>
#include <cstdint>
#include <intrin.h>

namespace BSScript
{
    // guess: a script and the values its properties start with. The values follow the object in the same block.
    class BoundScript14981d0
    {
    public:
        enum DiffType
        {
            DIFF_NONE = 0
        };

        // guess: a property's name and its value.
        struct PropertySetting
        {
            BSFixedString            name;   // 00
            BoundScript::SimpleValue value;  // 08
        };
        static_assert(offsetof(PropertySetting, value) == 0x08, "PropertySetting value offset");
        static_assert(sizeof(PropertySetting) == 0x20, "PropertySetting size");

        bool HasSameProperties(const BoundScript14981d0& a_other) const;  // compared: 0x1498610

        // The property settings immediately follow the script in its allocation.
        const PropertySetting* GetSettings() const
        {
            return reinterpret_cast<const PropertySetting*>(this + 1);
        }

        static void Create(ScriptPointer1497d20<BoundScript14981d0>& a_result, const BoundScript14981d0& a_other);

        // guess: gets memory for the script with room for its values after it.
        static void* operator new(std::size_t a_size, std::uint32_t a_settingCount)
        {
            return MemoryManager::Instance().Allocate(a_size + a_settingCount * sizeof(PropertySetting), 0, false);
        }
        static void operator delete(void* a_memory, std::uint32_t a_settingCount);  // callee at 0x1499750

        // volatile: changed only through the interlocked intrinsics
        volatile long refCount;      // 00
        std::uint32_t unk04;         // 04
        BSFixedString name;          // 08
        DiffType      diffType : 3;  // 10
        std::uint32_t count : 29;    // 10
        std::uint32_t unk14;         // 14

    private:
        BoundScript14981d0(const BSFixedString& a_type, DiffType a_diffType, std::uint32_t a_settingCount,
            const PropertySetting* a_settings);  // callee at 0x1498a40
    };
    static_assert(sizeof(BoundScript14981d0) == 0x18, "BoundScript14981d0 size");
}
