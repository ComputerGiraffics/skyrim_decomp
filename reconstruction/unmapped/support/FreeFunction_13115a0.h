// Source exposure: mixed (the pinned image listing, its strings and its RTTI; unmapped/support/FreeFunction_14261c0.h, unmapped/support/Obj1310790.h, unmapped/support/ServiceRequest.h labelled there).
// Code origin: adapted from this project's reconstruction of 0x13126d0 (reconstruction/unmapped/support/FreeFunction_13126d0.cpp).
// Adapted bodies: all, adapted from this project's reconstruction of 0x13126d0 (reconstruction/unmapped/support/FreeFunction_13126d0.cpp) (this project, CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// Reset: GUESS(low)
// Function13115a0, UniquePtr13115a0, Response13115a0, Callback13115a0, Session: GUESS(low) STANDIN
// ExternalIdList13115a0, items, count, a_currencyExternalIds: GUESS(low); after the field name that the constructor at 0x139f2e0 writes it under
// NoOption13115a0, Request_139f2e0, Client13115a0, Context13115a0, New13115a0, CloneForSession13115a0: GUESS(low) STANDIN
// Slot1, Slot2, Clone, Unk_03, Unk_04, Submit_13485b0, IsReady_12fce70, FindSession_13050d0, GetContext_12fc5f0, Fail_1310790, DeleteRequest_130f880, g_noSession_3358030: GUESS(low)
// data, release, session, client, value, engaged, unk000, unk078, unk080, text, unk0000, unk1A53, unk1A55, started, stopped: GUESS(low)
// Obj1310790, FixedText, gGlobalAllocFn, ServiceRequest, ServiceRequestBase: GUESS(low) STANDIN; declared in the included headers
// a_args, a_callback, a_data, a_error, a_option, a_other, a_release, a_request, a_session, callback, memory, option, result: GUESS(low) STANDIN; placeholder names
#pragma once
#include <cstddef>
#include <cstdint>
#include <memory>
#include <new>
#include <utility>
#include "FreeFunction_14261c0.h"
#include "Obj1310790.h"
#include "ServiceRequest.h"

// An owned object and the function that releases it. Moving hands both over; the destructor
// runs the function once.
template <class T>
class UniquePtr13115a0
{
public:
    using Release = void (*)(void*);

    UniquePtr13115a0(T* a_data, Release a_release) :
        data(a_data),
        release(a_release)
    {}

    UniquePtr13115a0(UniquePtr13115a0&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    // Takes over an object held by a pointer to a derived class.
    template <class U>
    UniquePtr13115a0(UniquePtr13115a0<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    // Releases the object it still holds.
    ~UniquePtr13115a0()
    {
        Reset();
    }

    // Runs the release function, when there is one, and forgets the object.
    void Reset()
    {
        if (release) {
            release(data);
        }
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// A callback that has been cloned for one request. It also holds the response that the request fills in.
struct Response13115a0
{
    std::uint8_t     unk000[0x78];   // 000
    std::int64_t     unk078;         // 078
    std::uint8_t     unk080[0x230];  // 080
    FixedText<0x200> text;           // 2B0
    std::uint64_t    session;        // 4C0
};

static_assert(offsetof(Response13115a0, text) == 0x2B0, "text offset");

static_assert(offsetof(Response13115a0, session) == 0x4C0, "session offset");

// Receives the outcome of a request.
class Callback13115a0
{
public:
    virtual ~Callback13115a0();             // 00
    virtual void Slot1();                   // 01
    virtual void Slot2();                   // 02
    virtual UniquePtr13115a0<Response13115a0> Clone() const;  // 03
};

class Session;

// A list of currency external ids: the first entry and the number of entries.
struct ExternalIdList13115a0
{
    const char* const* items;  // 00
    std::size_t count;  // 08
};

// guess: an optional one-byte setting; this function always leaves it out.
struct NoOption13115a0
{
    NoOption13115a0() :
        engaged(false)
    {}

    NoOption13115a0(const NoOption13115a0& a_other) :
        engaged(false)
    {
        if (a_other.engaged) {
            value = a_other.value;
            engaged = true;
        }
    }

    // Destroys the value it still holds.
    ~NoOption13115a0()
    {
        Reset();
    }

    // Destroys the value, when one is set.
    void Reset()
    {
        if (engaged) {
            engaged = false;
        }
    }

    std::uint8_t value;    // 00
    bool         engaged;  // 01
};

// The request. Its constructor keeps the callback as the response that the request fills in.
class Request_139f2e0 : public ServiceRequest<Response13115a0>
{
public:
    Request_139f2e0(std::shared_ptr<Session> a_session, ExternalIdList13115a0 a_currencyExternalIds, NoOption13115a0 a_option, UniquePtr13115a0<Response13115a0>&& a_callback);  // 0x139f2e0, declared only
    ~Request_139f2e0() override;  // 00
    void Unk_03() override;      // 03
    void Unk_04() override;      // 04
};

static_assert(sizeof(Request_139f2e0) == 0x23040, "Request_139f2e0 size");

class Client13115a0
{
public:
    Obj1310790 Submit_13485b0(UniquePtr13115a0<ServiceRequestBase>&& a_request);
};

// The object the whole service hangs on.
struct Context13115a0
{
    std::uint8_t   unk0000[0x1A52];  // 0000
    std::uint8_t   started;          // 1A52; IsReady_12fce70 wants it set
    std::uint8_t   unk1A53;          // 1A53
    std::uint8_t   stopped;          // 1A54; IsReady_12fce70 wants it clear
    std::uint8_t   unk1A55[0x1B];    // 1A55
    Client13115a0* client;           // 1A70
};

static_assert(offsetof(Context13115a0, started) == 0x1A52, "started offset");

static_assert(offsetof(Context13115a0, stopped) == 0x1A54, "stopped offset");

static_assert(offsetof(Context13115a0, client) == 0x1A70, "client offset");

// guess: what a failed session lookup is compared with.
extern std::shared_ptr<Session> g_noSession_3358030;

bool IsReady_12fce70();

Context13115a0* GetContext_12fc5f0();

std::shared_ptr<Session> FindSession_13050d0(std::uint64_t a_session);

void DeleteRequest_130f880(void* a_request);

// Reports a_error to the callback and returns a handle for the failed request.
// guess: Obj1310790.h, which knows no caller, has a pointer in place of the error code and a neutral type for the callback.
Obj1310790 Fail_1310790(std::uint64_t a_error, UniquePtr13115a0<Response13115a0>&& a_callback);

// Makes an object in memory from the installed allocator.
template <class T, class... Args>
T* New13115a0(Args&&... a_args)
{
    void* memory = gGlobalAllocFn(sizeof(T));
    return new (memory) T(std::forward<Args>(a_args)...);
}

// Clones the callback and notes the session it belongs to.
inline UniquePtr13115a0<Response13115a0> CloneForSession13115a0(const Callback13115a0& a_callback, std::uint64_t a_session)
{
    UniquePtr13115a0<Response13115a0> result = a_callback.Clone();
    result.data->session = a_session;
    return result;
}

Obj1310790 Function13115a0(std::uint64_t a_session, const ExternalIdList13115a0& a_currencyExternalIds, const Callback13115a0& a_callback);  // compared: 0x13115a0
