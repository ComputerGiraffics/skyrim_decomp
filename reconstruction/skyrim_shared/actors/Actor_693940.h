// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// Actor: GUESS(low) STANDIN; owner inferred from nearby named functions and body shape
// Function693940: GUESS(low); provisional member name
// Recipe: reconstruction/recipes/o2-fpfast.json
// flags, state, SetState, SetMode, ReadValue, SetValue, unknown00, unknowncc: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

// Manager693940, manager693940: GUESS(low) STANDIN; loading-state query
struct Manager693940 { bool Busy(); };
extern Manager693940* manager693940;  // data at 0x219ded8

class Actor
{
public:
    std::uint8_t unknown00[0xc8];
    unsigned flags;
    std::uint8_t unknowncc[0x138];
    unsigned state;
    void SetState(bool);  // callee at 0x2e6ab0
    void SetMode(unsigned);  // callee at 0x693200
    float ReadValue(unsigned, unsigned);  // callee at 0x6c5440
    void SetValue(unsigned, float);  // callee at 0x6c47f0

    void Function693940(bool enabled);
};
