// Source exposure: mixed (the pinned image listing, CrashLogger names, community declarations and the Fallout 4 sibling momusdigital/f4_decomp@ac7151ed through the included headers).
// Code origin: original reconstruction using the included declarations and accessors.
// SPDX-License-Identifier: CC0-1.0
// 0x1498610 BSScript::BoundScript14981d0::HasSameProperties
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
#include "BoundScript14981d0_1498610.h"

namespace {
using BSScript::BoundScript::SimpleValue;

// Tells whether a value has the type and the contents of the expected one.
inline bool IsSameValue(const SimpleValue& a_value, const SimpleValue& a_expected)
{
    bool equal = a_expected.GetType() == a_value.GetType();
    if (equal) {
        if (a_expected.IsArray()) {
            const std::uint32_t count = a_expected.GetElementCount();
            equal = count == a_value.GetElementCount();
            // Arrays compare whole element slots, including those holding floats.
            for (std::uint32_t index = 0; equal && index < count; ++index) {
                if (a_expected.GetType() == SimpleValue::kObjectArray) {
                    equal = a_expected.objectHandles[index] == a_value.objectHandles[index];
                } else if (a_expected.GetType() == SimpleValue::kStringArray) {
                    equal = a_expected.texts[index].value == a_value.texts[index].value;
                } else {
                    equal = a_expected.elementValues[index] == a_value.elementValues[index];
                }
            }
        } else {
            switch (static_cast<RawType>(a_expected.GetType())) {
            case RawType::kObject:
                equal = a_expected.GetObjectHandle() == a_value.GetObjectHandle();
                break;
            case RawType::kString:
                equal = a_expected.GetText().value == a_value.GetText().value;
                break;
            case RawType::kInt:
                equal = a_expected.GetNumber() == a_value.GetNumber();
                break;
            case RawType::kFloat:
                equal = a_expected.GetReal() == a_value.GetReal();
                break;
            case RawType::kBool:
                equal = a_expected.GetFlag() == a_value.GetFlag();
                break;
            }
        }
    }
    return equal;
}
}  // namespace

// Compares the script name and all property values regardless of property order.
bool BSScript::BoundScript14981d0::HasSameProperties(const BoundScript14981d0& a_other) const
{
    bool equal = name.value == a_other.name.value && count == a_other.count;
    for (std::uint32_t index = 0, propertyCount = count; equal && index < propertyCount; ++index) {
        const PropertySetting& setting = GetSettings()[index];
        bool found = false;
        for (std::uint32_t other = 0; !found && other < propertyCount; ++other) {
            const PropertySetting& candidate = a_other.GetSettings()[other];
            if (setting.name.value == candidate.name.value) {
                found = true;
                equal = IsSameValue(candidate.value, setting.value);
            }
        }
        if (!found) {
            equal = false;
        }
    }
    return equal;
}
