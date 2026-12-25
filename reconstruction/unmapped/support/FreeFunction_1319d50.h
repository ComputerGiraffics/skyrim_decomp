// Source exposure: mixed (the pinned image listing, its strings and its RTTI; unmapped/support/FreeFunction_13052c0.h, unmapped/support/FreeFunction_1305850.h, unmapped/support/FreeFunction_14261c0.h, unmapped/support/Obj1319700.h, unmapped/support/ServiceRequest.h labelled there).
// Code origin: adapted from this project's reconstruction of 0x13126d0 (reconstruction/unmapped/support/FreeFunction_13126d0.cpp).
// Adapted bodies: all, adapted from this project's reconstruction of 0x13126d0 (reconstruction/unmapped/support/FreeFunction_13126d0.cpp) (this project, CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// Function1319d50, UniquePtr1319d50, Response1319d50, Callback1319d50, Session: GUESS(low) STANDIN
// Payload1319d50, a_payload, a_flag, a_queue: GUESS(low)
// Request_13a4ac0, Client1319d50, Context1319d50, New1319d50, CloneForSession1319d50: GUESS(low) STANDIN
// Slot1, Slot2, Clone, Submit_1319670, IsReady_12fce70, FindSession_13050d0, GetContext_12fc5f0, Fail_1319700, DeleteRequest_13193b0, g_noSession_3358f58: GUESS(low)
// data, release, Queue1319d50, unk6B0, session, client, unk000, unk078, unk080, text, unk0000, unk1A53, unk1A55, started, stopped: GUESS(low)
// Obj1319700, FixedText, gGlobalAllocFn: GUESS(low) STANDIN; declared in the included headers
// a_first, a_second, first, second, queue: GUESS(low)
// a_args, a_callback, a_data, a_error, a_other, a_release, a_request, a_session, callback, memory, result: GUESS(low) STANDIN; placeholder names
// Function13052c0, Obj13052c0: from unmapped/support/FreeFunction_13052c0.h, labelled there
// Function1305850, State1305850: from unmapped/support/FreeFunction_1305850.h, labelled there
#pragma once
#include <cstddef>
#include <cstdint>
#include <memory>
#include <new>
#include <utility>
#include "FreeFunction_13052c0.h"
#include "FreeFunction_1305850.h"
#include "FreeFunction_14261c0.h"
#include "Obj1319700.h"
#include "ServiceRequest.h"

// An owned object and the function that releases it. Moving hands both over; the destructor
// runs the function once.
template <class T>
class UniquePtr1319d50
{
public:
    using Release = void (*)(void*);

    UniquePtr1319d50(T* a_data, Release a_release) :
        data(a_data),
        release(a_release)
    {}

    UniquePtr1319d50(UniquePtr1319d50&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    // Takes over an object held by a pointer to a derived class.
    template <class U>
    UniquePtr1319d50(UniquePtr1319d50<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    // Frees the owned object, when there is one.
    ~UniquePtr1319d50()
    {
        if (release) {
            release(data);
        }
    }

    T*      data;     // 00
    Release release;  // 08
};

// A callback that has been cloned for one request. It also holds the response that the request fills in.
struct Response1319d50
{
    std::uint8_t     unk000[0x78];   // 000
    std::int64_t     unk078;         // 078
    std::uint8_t     unk080[0x230];  // 080
    FixedText<0x200> text;           // 2B0
    std::uint64_t    session;        // 4C0
};

static_assert(offsetof(Response1319d50, text) == 0x2B0, "text offset");

static_assert(offsetof(Response1319d50, session) == 0x4C0, "session offset");

// Receives the outcome of a request.
class Callback1319d50
{
public:
    virtual ~Callback1319d50();             // 00
    virtual void Slot1();                   // 01
    virtual void Slot2();                   // 02
    virtual UniquePtr1319d50<Response1319d50> Clone() const;  // 03
};

class Session;

// The data that the request sends.
class Payload1319d50;

// Where the client keeps its requests.
class Queue1319d50;

// The request. It is built from the payload, a switch, the queue and the callback.
class Request_13a4ac0
{
public:
    Request_13a4ac0(std::uint32_t a_first, std::uint32_t a_second, const Payload1319d50& a_payload, bool a_flag, Queue1319d50* const& a_queue, UniquePtr1319d50<Response1319d50>&& a_callback);  // 0x13a4ac0, declared only

    std::uint8_t unk000[0x170];  // 000; not touched here
};
static_assert(sizeof(Request_13a4ac0) == 0x170, "Request_13a4ac0 size");

class Client1319d50
{
public:
    Obj1319700 Submit_1319670(UniquePtr1319d50<Request_13a4ac0>&& a_request);

    std::uint8_t unk000[0x6B0];  // 000
    std::uint8_t unk6B0;         // 6B0; where the queue starts
};

// The object the whole service hangs on.
struct Context1319d50
{
    std::uint8_t   unk0000[0x1A52];  // 0000
    std::uint8_t   started;          // 1A52; IsReady_12fce70 wants it set
    std::uint8_t   unk1A53;          // 1A53
    std::uint8_t   stopped;          // 1A54; IsReady_12fce70 wants it clear
    std::uint8_t   unk1A55[0x1B];    // 1A55
    Client1319d50* client;           // 1A70
};

static_assert(offsetof(Context1319d50, started) == 0x1A52, "started offset");

static_assert(offsetof(Context1319d50, stopped) == 0x1A54, "stopped offset");

static_assert(offsetof(Context1319d50, client) == 0x1A70, "client offset");

// guess: what a failed session lookup is compared with.
extern std::shared_ptr<Session> g_noSession_3358f58;

bool IsReady_12fce70();

Context1319d50* GetContext_12fc5f0();

std::shared_ptr<Session> FindSession_13050d0(std::uint64_t a_session);

void DeleteRequest_13193b0(void* a_request);

// Reports a_error to the callback and returns a handle for the failed request.
// guess: Obj1319700.h, which knows no caller, has a pointer in place of the error code and a neutral type for the callback.
Obj1319700 Fail_1319700(std::uint64_t a_error, UniquePtr1319d50<Response1319d50>&& a_callback);

// Makes an object in memory from the installed allocator.
template <class T, class... Args>
T* New1319d50(Args&&... a_args)
{
    void* memory = gGlobalAllocFn(sizeof(T));
    return new (memory) T(std::forward<Args>(a_args)...);
}

// Clones the callback and notes the session it belongs to.
inline UniquePtr1319d50<Response1319d50> CloneForSession1319d50(const Callback1319d50& a_callback, std::uint64_t a_session)
{
    UniquePtr1319d50<Response1319d50> result = a_callback.Clone();
    result.data->session = a_session;
    return result;
}

Obj1319700 Function1319d50(std::uint64_t a_session, const Payload1319d50& a_payload, bool a_flag, const Callback1319d50& a_callback);  // compared: 0x1319d50
