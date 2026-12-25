// Source exposure: mixed (the pinned image listing, its strings and its RTTI; unmapped/support/FreeFunction_1305bc0.h, unmapped/support/FreeFunction_14261c0.h, unmapped/support/Obj12dab80.h, unmapped/support/ServiceRequest.h labelled there).
// Code origin: adapted from this project's reconstruction of 0x13126d0 (reconstruction/unmapped/support/FreeFunction_13126d0.cpp).
// Adapted bodies: all, adapted from this project's reconstruction of 0x13126d0 (reconstruction/unmapped/support/FreeFunction_13126d0.cpp) (this project, CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// Reset: GUESS(low)
// Function12e3900, UniquePtr12e3900, Response12e3900, Callback12e3900, Session: GUESS(low) STANDIN
// DownloadOptions12e3900, a_collectionId, a_options: GUESS(low); after the field names that the constructor at 0x1360ce0 writes them under
// Request_1360ce0, Client12e3900, Context12e3900, New12e3900, CloneForSession12e3900: GUESS(low) STANDIN
// Slot1, Slot2, Clone, Unk_03, Unk_04, Submit_13485b0, IsReady_12fce70, FindSession_13050d0, GetContext_12fc5f0, Fail_12dab80, DeleteRequest_12d7440: GUESS(low)
// data, release, session, client, unk23040, unk000, unk078, unk080, text, unk0000, unk1A53, unk1A55, started, stopped: GUESS(low)
// Obj12dab80, FixedText, gGlobalAllocFn, ServiceRequest, ServiceRequestBase: GUESS(low) STANDIN; declared in the included headers
// a_args, a_callback, a_data, a_error, a_other, a_release, a_request, a_session, callback, memory, result: GUESS(low) STANDIN; placeholder names
// Function1305bc0: from unmapped/support/FreeFunction_1305bc0.h, labelled there
#pragma once
#include <cstddef>
#include <cstdint>
#include <memory>
#include <new>
#include <utility>
#include "FreeFunction_1305bc0.h"
#include "FreeFunction_14261c0.h"
#include "Obj12dab80.h"
#include "ServiceRequest.h"

// An owned object and the function that releases it. Moving hands both over; the destructor
// runs the function once.
template <class T>
class UniquePtr12e3900
{
public:
    using Release = void (*)(void*);

    UniquePtr12e3900(T* a_data, Release a_release) :
        data(a_data),
        release(a_release)
    {}

    UniquePtr12e3900(UniquePtr12e3900&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    // Takes over an object held by a pointer to a derived class.
    template <class U>
    UniquePtr12e3900(UniquePtr12e3900<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    // Releases the object it still holds.
    ~UniquePtr12e3900()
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
struct Response12e3900
{
    std::uint8_t     unk000[0x78];   // 000
    std::int64_t     unk078;         // 078
    std::uint8_t     unk080[0x230];  // 080
    FixedText<0x200> text;           // 2B0
    std::uint64_t    session;        // 4C0
};

static_assert(offsetof(Response12e3900, text) == 0x2B0, "text offset");

static_assert(offsetof(Response12e3900, session) == 0x4C0, "session offset");

// Receives the outcome of a request.
class Callback12e3900
{
public:
    virtual ~Callback12e3900();             // 00
    virtual void Slot1();                   // 01
    virtual void Slot2();                   // 02
    virtual UniquePtr12e3900<Response12e3900> Clone() const;  // 03
};

class Session;

// The choices that shape a download.
class DownloadOptions12e3900;

// The request. Its constructor keeps the callback as the response that the request fills in.
class Request_1360ce0 : public ServiceRequest<Response12e3900>
{
public:
    Request_1360ce0(std::shared_ptr<Session> a_session, const char* a_collectionId, const DownloadOptions12e3900& a_options, UniquePtr12e3900<Response12e3900>&& a_callback);  // 0x1360ce0, declared only
    ~Request_1360ce0() override;  // 00
    void Unk_03() override;      // 03
    void Unk_04() override;      // 04

    std::uint8_t unk23040[0x48];  // 23040; not touched here
};

static_assert(sizeof(Request_1360ce0) == 0x23088, "Request_1360ce0 size");

class Client12e3900
{
public:
    Obj12dab80 Submit_13485b0(UniquePtr12e3900<ServiceRequestBase>&& a_request);
};

// The object the whole service hangs on.
struct Context12e3900
{
    std::uint8_t   unk0000[0x1A52];  // 0000
    std::uint8_t   started;          // 1A52; IsReady_12fce70 wants it set
    std::uint8_t   unk1A53;          // 1A53
    std::uint8_t   stopped;          // 1A54; IsReady_12fce70 wants it clear
    std::uint8_t   unk1A55[0x1B];    // 1A55
    Client12e3900* client;           // 1A70
};

static_assert(offsetof(Context12e3900, started) == 0x1A52, "started offset");

static_assert(offsetof(Context12e3900, stopped) == 0x1A54, "stopped offset");

static_assert(offsetof(Context12e3900, client) == 0x1A70, "client offset");

bool IsReady_12fce70();

Context12e3900* GetContext_12fc5f0();

std::shared_ptr<Session> FindSession_13050d0(std::uint64_t a_session);

void DeleteRequest_12d7440(void* a_request);

// Reports a_error to the callback and returns a handle for the failed request.
// guess: Obj12dab80.h, which knows no caller, has a pointer in place of the error code and a neutral type for the callback.
Obj12dab80 Fail_12dab80(std::uint64_t a_error, UniquePtr12e3900<Response12e3900>&& a_callback);

// Makes an object in memory from the installed allocator.
template <class T, class... Args>
T* New12e3900(Args&&... a_args)
{
    void* memory = gGlobalAllocFn(sizeof(T));
    return new (memory) T(std::forward<Args>(a_args)...);
}

// Clones the callback and notes the session it belongs to.
inline UniquePtr12e3900<Response12e3900> CloneForSession12e3900(const Callback12e3900& a_callback, std::uint64_t a_session)
{
    UniquePtr12e3900<Response12e3900> result = a_callback.Clone();
    result.data->session = a_session;
    return result;
}

Obj12dab80 Function12e3900(std::uint64_t a_session, const char* a_collectionId, const DownloadOptions12e3900& a_options, const Callback12e3900& a_callback);  // compared: 0x12e3900
