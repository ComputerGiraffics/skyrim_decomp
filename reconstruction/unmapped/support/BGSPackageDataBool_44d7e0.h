// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// BGSPackageDataBool::CopyFrom, GetValue, SetValue, raw, unk08, value, unk08High: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// BGSPackageDataBool, IPackageData: EXE_RTTI; copies the boolean bit from another BGSPackageDataBool via dynamic_cast
#pragma once

#include <cstdint>

class IPackageData
{
public:
    virtual ~IPackageData();
    virtual void Unk01();
    virtual void Unk02();
    virtual void CopyFrom(IPackageData* other);
};

class BGSPackageDataBool : public IPackageData
{
public:
    virtual void CopyFrom(IPackageData* other);

    // Returns the boolean value stored in bit 1 of raw.
    bool GetValue() const { return value; }

    // Sets or clears bit 1 of raw.
    void SetValue(bool newValue) { raw = newValue ? (raw | 2) : (raw & ~static_cast<std::uint64_t>(2)); }

    union
    {
        std::uint64_t raw;
        struct
        {
            std::uint64_t unk08 : 1;
            std::uint64_t value : 1;
            std::uint64_t unk08High : 62;
        };
    };
};
