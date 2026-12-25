// Source exposure: mixed (community declarations, the image's run-time type information, the pinned image listing; locations in the Fallout siblings reported by the origin check, not opened; gamebryo/niparticle/BSParticleShaderEmitter_15355b0.h labelled there).
// Code origin: original; adapted from this project's reconstruction of 0xf8d3c0 (reconstruction/gamebryo/nianimation/BSTreadTransfInterpolator_f8d3c0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSParticleShaderCollisionEmitter::~BSParticleShaderCollisionEmitter, adapted from 0xf8d3c0 as above
// BSParticleShaderCollisionEmitter, NiTArray, NiTNewInterface, NiPointer: EXE_RTTI
// BSParticleShaderEmitter, NiRefObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in BSParticleShaderEmitter_15355b0.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_9_f4.cpp:42 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// compared: 0x5e1ec0
// a_object, count: GUESS(low) STANDIN; placeholder names
// DeleteThis, _refCount: from gamebryo/niparticle/BSParticleShaderEmitter_15355b0.h, labelled there
#pragma once

#include "BSParticleShaderEmitter_15355b0.h"

// DecRefCount5e1ec0: GUESS(low)
// Gives one reference back and deletes the object with its last one.
inline void DecRefCount5e1ec0(NiRefObject* a_object)
{
    // count: GUESS(low)
    // The count is shared between threads and changed atomically.
    long count = _InterlockedDecrement(&a_object->_refCount);
    if (count == 0) {
        a_object->DeleteThis();
    }
}

// NiPointer::held, NiPointer::~NiPointer: GUESS(low)
// Holds one reference to a counted object.
template <class T>
class NiPointer
{
public:
    // Gives the reference back and deletes the object with its last one.
    inline ~NiPointer()
    {
        if (held) {
            DecRefCount5e1ec0(held);
        }
    }

    T* held;  // 00
};

// NiNode: EXE_RTTI STANDIN; only its base is needed here
class NiNode : public NiRefObject
{
};

template <class T>
class NiTNewInterface
{
};

// NiTArray::base, NiTArray::maxSize, NiTArray::eSize, NiTArray::growBy: GUESS(low)
// NiTArray::size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// An array that owns its element block, which was made with new[].
template <class T, class Allocator>
class NiTArray
{
public:
    // Destroys the elements and frees the block.
    virtual ~NiTArray() { delete[] base; }

    T* base;                // 08
    std::uint16_t maxSize;  // 10
    std::uint16_t size;     // 12
    std::uint16_t eSize;    // 14
    std::uint16_t growBy;   // 16
};

// BSParticleShaderCollisionEmitter::unkED0, ::unkD8, ::colliders, ::unkEF8: GUESS(low)
class BSParticleShaderCollisionEmitter : public BSParticleShaderEmitter
{
public:
    // Creates the emitter; the destructor is implicit.
    BSParticleShaderCollisionEmitter();

    NiPointer<NiRefObject> unkED0;                                              // ED0
    std::uint8_t unkD8[8];                                                      // ED8
    NiTArray<NiPointer<NiNode>, NiTNewInterface<NiPointer<NiNode>>> colliders;  // EE0
    std::uint8_t unkEF8[8];                                                     // EF8
};
static_assert(sizeof(BSParticleShaderCollisionEmitter) == 0xF00, "BSParticleShaderCollisionEmitter size");
