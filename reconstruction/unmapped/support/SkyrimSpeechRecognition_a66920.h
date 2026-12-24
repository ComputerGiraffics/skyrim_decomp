// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SkyrimSpeechRecognition, BSTEventSink, SpeechRecognitionEvents, MenuOpenCloseEvent: EXE_RTTI
// BSTSingletonSDM, BSTSingletonSDMBase, BSTSDMTraits, BSTSingletonSDMOpStaticBuffer: EXE_RTTI
// SkyrimSpeechRecognition::ctor, SkyrimSpeechRecognition::sub_1409B8EA0: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTSingletonSDMBase::instance, SkyrimSpeechRecognition::field29, field2C, field30, field38: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

namespace SpeechRecognitionEvents
{
    struct DeviceConnected;
    struct DeviceReady;
    struct Interference;
    struct Recognition;
}

class MenuOpenCloseEvent;

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink() = default;
};

template <class T>
struct BSTSingletonSDMOpStaticBuffer
{
};

template <class T, class Alloc>
struct BSTSDMTraits
{
};

template <class Traits>
struct BSTSingletonSDMBase : public BSTSDMTraits<class SkyrimSpeechRecognition, BSTSingletonSDMOpStaticBuffer<class SkyrimSpeechRecognition>>,
                             public BSTSingletonSDMOpStaticBuffer<class SkyrimSpeechRecognition>
{
    static Traits* instance;

    BSTSingletonSDMBase()
    {
        if (this)
        {
            instance = static_cast<Traits*>(this);
        }
        else
        {
            instance = nullptr;
        }
    }
};

template <class T, template <class> class Op>
struct BSTSingletonSDM : public BSTSingletonSDMBase<T>
{
};

class SkyrimSpeechRecognition
    : public BSTEventSink<SpeechRecognitionEvents::DeviceConnected>,
      public BSTEventSink<SpeechRecognitionEvents::DeviceReady>,
      public BSTEventSink<SpeechRecognitionEvents::Interference>,
      public BSTEventSink<SpeechRecognitionEvents::Recognition>,
      public BSTEventSink<MenuOpenCloseEvent>,
      public BSTSingletonSDM<SkyrimSpeechRecognition, BSTSingletonSDMOpStaticBuffer>
{
public:
    SkyrimSpeechRecognition();  // compared: 0xa66920
    ~SkyrimSpeechRecognition() override;

    void sub_1409B8EA0();  // compared: 0xa66ff0

    uint8_t field29;
    int32_t field2C;
    void* field30;
    void* field38;
};

static_assert(offsetof(SkyrimSpeechRecognition, field29) == 0x29, "SkyrimSpeechRecognition::field29 offset");
static_assert(offsetof(SkyrimSpeechRecognition, field2C) == 0x2C, "SkyrimSpeechRecognition::field2C offset");
static_assert(offsetof(SkyrimSpeechRecognition, field30) == 0x30, "SkyrimSpeechRecognition::field30 offset");
static_assert(offsetof(SkyrimSpeechRecognition, field38) == 0x38, "SkyrimSpeechRecognition::field38 offset");
