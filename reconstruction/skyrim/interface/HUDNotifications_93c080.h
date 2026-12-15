// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HUDNotifications, HUDNotifications::~HUDNotifications, ::queue, ::root, ::objectives, ::time, ::levelPoints, HUDNotifications::Notification, HUDObject, HUDObject::~HUDObject, BSTArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxValue, GFxValue::~GFxValue, GFxValue::IsManagedValue, GFxValue::ReleaseManagedValue, ::_objectInterface, ::_type, ::_value, GFxValue::ObjectInterface, ObjectInterface::ObjectRelease: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HUDObject::unk08, GFxValue::pad0C, BSTArray::~BSTArray, ::unk00: GUESS(low); the managed-value test reads bit 6 of the type, as the listing does
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GFxValue.cpp:551 resembles GFxValue::~GFxValue (found by the origin check after drafting; nothing was adapted from it; MIT)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GFxValue.cpp:1008 resembles GFxValue::ReleaseManagedValue (found by the origin check after drafting; nothing was adapted from it; MIT)
#pragma once

#include <cstdint>
#include <cstddef>

class GFxValue
{
public:
    class ObjectInterface
    {
    public:
        void ObjectRelease(void* a_data, void* a_obj);
    };

    ~GFxValue()
    {
        if (IsManagedValue()) {
            ReleaseManagedValue();
        }
    }

    void ReleaseManagedValue()
    {
        _objectInterface->ObjectRelease(this, _value);
        _objectInterface = nullptr;
    }

    bool IsManagedValue() const { return ((_type >> 6) & 1) != 0; }

    ObjectInterface* _objectInterface;  // 00
    std::uint32_t _type;                // 08
    std::uint32_t pad0C;                // 0C
    void* _value;                       // 10
};
static_assert(sizeof(GFxValue) == 0x18, "GFxValue size");

class HUDObject
{
public:
    virtual ~HUDObject();  // out of line

    std::uint8_t unk08[0x20];  // 08
};
static_assert(sizeof(HUDObject) == 0x28, "HUDObject size");

template <class T>
class BSTArray
{
public:
    ~BSTArray();  // out of line

    std::uint8_t unk00[0x18];  // 00
};

class HUDNotifications : public HUDObject
{
public:
    struct Notification;

    HUDNotifications();

    BSTArray<Notification> queue;  // 28
    GFxValue root;                 // 40
    GFxValue objectives;           // 58
    std::uint32_t time;            // 70
    float levelPoints;             // 74
};
static_assert(sizeof(HUDNotifications) == 0x78, "HUDNotifications size");
