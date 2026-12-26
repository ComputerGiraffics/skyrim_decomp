// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: written from the pinned image listing for 0x3fd370.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpEntityListener, hkpEntityListener::EntitySetMotionTypeCallback: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpEntity, motionType, GetActiveFlag, UpdateMotionState, unk000: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class hkpEntity
{
public:
    const bool* GetActiveFlag(std::uint8_t* outStorage);  // external: 0xb4b240
    void UpdateMotionState(bool flag);                    // external: 0x3fd450

    std::uint8_t unk000[0x160];  // 000
    std::uint8_t motionType;    // 160
};
static_assert(offsetof(hkpEntity, motionType) == 0x160, "hkpEntity::motionType offset");

class hkpEntityListener
{
public:
    virtual ~hkpEntityListener();                                   // 00
    virtual void EntityAddedCallback(hkpEntity* a_entity);          // 01
    virtual void EntityRemovedCallback(hkpEntity* a_entity);        // 02
    virtual void EntityShapeSetCallback(hkpEntity* a_entity);       // 03
    virtual void EntitySetMotionTypeCallback(hkpEntity* a_entity);  // 04; compared: 0x3fd370
    virtual void EntityDeletedCallback(hkpEntity* a_entity);        // 05
};
static_assert(sizeof(hkpEntityListener) == 0x8, "hkpEntityListener size");
