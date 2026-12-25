// Source exposure: mixed (the pinned image listing, its strings and its RTTI; unmapped/support/FreeFunction_1305bc0.h, unmapped/support/FreeFunction_14261c0.h, unmapped/support/Obj12da340.h, unmapped/support/ServiceRequest.h labelled there).
// Code origin: adapted from this project's reconstruction of 0x13126d0 (reconstruction/unmapped/support/FreeFunction_13126d0.cpp).
// Adapted bodies: all, adapted from this project's reconstruction of 0x13126d0 (reconstruction/unmapped/support/FreeFunction_13126d0.cpp) (this project, CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// Reset: GUESS(low)
// Function12e9a40, UniquePtr12e9a40, Response12e9a40, Callback12e9a40, Session: GUESS(low) STANDIN
// UploadId12e9a40, UploadPart12e9a40, a_uploadId, a_part: GUESS(low); after the field names that the constructor at 0x136fff0 writes them under
// Request_136fff0, Client12e9a40, Context12e9a40, New12e9a40, CloneForSession12e9a40: GUESS(low) STANDIN
// Slot1, Slot2, Clone, Unk_03, Unk_04, Submit_13485b0, IsReady_12fce70, FindSession_13050d0, GetContext_12fc5f0, Fail_12da340, DeleteRequest_12d7bc0: GUESS(low)
// data, release, session, client, unk000, unk078, unk080, text, unk4C0, unk0000, unk1A53, unk1A55, started, stopped: GUESS(low)
// Obj12da340, FixedText, gGlobalAllocFn, ServiceRequest, ServiceRequestBase: GUESS(low) STANDIN; declared in the included headers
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
#include "Obj12da340.h"
#include "ServiceRequest.h"

// An owned object and the function that releases it. Moving hands both over; the destructor
// runs the function once.
template <class T>
class UniquePtr12e9a40
{
public:
    using Release = void (*)(void*);

    UniquePtr12e9a40(T* a_data, Release a_release) :
        data(a_data),
        release(a_release)
    {}

    UniquePtr12e9a40(UniquePtr12e9a40&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    // Takes over an object held by a pointer to a derived class.
    template <class U>
    UniquePtr12e9a40(UniquePtr12e9a40<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    // Releases the object it still holds.
    ~UniquePtr12e9a40()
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
struct Response12e9a40
{
    std::uint8_t     unk000[0x78];   // 000
    std::int64_t     unk078;         // 078
    std::uint8_t     unk080[0x230];  // 080
    FixedText<0x200> text;           // 2B0
    std::uint8_t     unk4C0[0x810];  // 4C0
    std::uint64_t    session;        // CD0
};

static_assert(offsetof(Response12e9a40, text) == 0x2B0, "text offset");
static_assert(offsetof(Response12e9a40, session) == 0xCD0, "session offset");

// Receives the outcome of a request.
class Callback12e9a40
{
public:
    virtual ~Callback12e9a40();             // 00
    virtual void Slot1();                   // 01
    virtual void Slot2();                   // 02
    virtual UniquePtr12e9a40<Response12e9a40> Clone() const;  // 03
};

class Session;

// The identifier of an upload that the server has started.
class UploadId12e9a40;

// One part of an upload: its number and its digest.
class UploadPart12e9a40;

// The request. Its constructor keeps the callback as the response that the request fills in.
class Request_136fff0 : public ServiceRequest<Response12e9a40>
{
public:
    Request_136fff0(std::shared_ptr<Session> a_session, const UploadId12e9a40& a_uploadId, const UploadPart12e9a40& a_part, UniquePtr12e9a40<Response12e9a40>&& a_callback);  // 0x136fff0, declared only
    ~Request_136fff0() override;  // 00
    void Unk_03() override;      // 03
    void Unk_04() override;      // 04
};

static_assert(sizeof(Request_136fff0) == 0x23040, "Request_136fff0 size");

class Client12e9a40
{
public:
    Obj12da340 Submit_13485b0(UniquePtr12e9a40<ServiceRequestBase>&& a_request);
};

// The object the whole service hangs on.
struct Context12e9a40
{
    std::uint8_t   unk0000[0x1A52];  // 0000
    std::uint8_t   started;          // 1A52; IsReady_12fce70 wants it set
    std::uint8_t   unk1A53;          // 1A53
    std::uint8_t   stopped;          // 1A54; IsReady_12fce70 wants it clear
    std::uint8_t   unk1A55[0x1B];    // 1A55
    Client12e9a40* client;           // 1A70
};

static_assert(offsetof(Context12e9a40, started) == 0x1A52, "started offset");

static_assert(offsetof(Context12e9a40, stopped) == 0x1A54, "stopped offset");

static_assert(offsetof(Context12e9a40, client) == 0x1A70, "client offset");

bool IsReady_12fce70();

Context12e9a40* GetContext_12fc5f0();

std::shared_ptr<Session> FindSession_13050d0(std::uint64_t a_session);

void DeleteRequest_12d7bc0(void* a_request);

// Reports a_error to the callback and returns a handle for the failed request.
// guess: Obj12da340.h, which knows no caller, has a pointer in place of the error code and a neutral type for the callback.
Obj12da340 Fail_12da340(std::uint64_t a_error, UniquePtr12e9a40<Response12e9a40>&& a_callback);

// Makes an object in memory from the installed allocator.
template <class T, class... Args>
T* New12e9a40(Args&&... a_args)
{
    void* memory = gGlobalAllocFn(sizeof(T));
    return new (memory) T(std::forward<Args>(a_args)...);
}

// Clones the callback and notes the session it belongs to.
inline UniquePtr12e9a40<Response12e9a40> CloneForSession12e9a40(const Callback12e9a40& a_callback, std::uint64_t a_session)
{
    UniquePtr12e9a40<Response12e9a40> result = a_callback.Clone();
    result.data->session = a_session;
    return result;
}

Obj12da340 Function12e9a40(std::uint64_t a_session, const UploadId12e9a40& a_uploadId, const UploadPart12e9a40& a_part, const Callback12e9a40& a_callback);  // compared: 0x12e9a40
