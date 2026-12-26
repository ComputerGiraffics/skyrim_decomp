// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function5959e0, Arg_5959e0, ArgList_5959e0, BSString_5959e0, ArrayBase_5959e0, ArraySize_5959e0, Array_5959e0, Request_5959e0, CallbackBase1_5959e0, CallbackBase2_5959e0, CallbackHost_5959e0, CallbackFn_5959e0, Dispatcher_5959e0, g_defaultId_5959e0, g_playerId_5959e0, g_dispatcher_5959e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

union Arg_5959e0
{
    const char*   text;
    std::uint32_t mode;
};

struct ArgList_5959e0
{
    Arg_5959e0* begin;
    Arg_5959e0* end;
};

struct BSString_5959e0
{
    BSString_5959e0()
        : data(nullptr)
        , length(0)
        , maxLength(0)
    {}

    ~BSString_5959e0();  // callee at 0x10d6a0

    bool Set(const char* a_text, std::uint32_t a_length = 0);  // callee at 0x10d710

    const char*   data;
    std::uint16_t length;
    std::uint16_t maxLength;
};

struct ArrayBase_5959e0
{
    ArrayBase_5959e0();   // callee at 0xce0cb0
    ~ArrayBase_5959e0();  // callee at 0xce0f30

    void*         data;
    std::uint32_t capacity;
};

struct ArraySize_5959e0
{
    ArraySize_5959e0();  // callee at 0xce0970

    std::uint32_t count;
};

struct Array_5959e0 : ArrayBase_5959e0
{
    Array_5959e0()
        : ArrayBase_5959e0()
        , size()
    {}

    ~Array_5959e0();  // callee at 0x144690

    ArraySize_5959e0 size;
};

extern std::int32_t  g_defaultId_5959e0;
extern std::uint32_t g_playerId_5959e0;

struct Request_5959e0
{
    Request_5959e0()
        : field00(1)
        , field08(g_defaultId_5959e0)
        , field10(-1)
        , field18(-1)
        , str28()
        , str38()
        , items48()
    {}

    std::uint64_t   field00;
    std::int64_t    field08;
    std::int64_t    field10;
    std::int32_t    field18;
    std::uint32_t   unk1C;
    std::uint64_t   unk20;
    BSString_5959e0 str28;
    BSString_5959e0 str38;
    Array_5959e0    items48;
};

struct CallbackBase1_5959e0
{
    std::uint64_t unk00;
};

struct CallbackBase2_5959e0
{
    std::uint64_t unk00;
};

struct CallbackHost_5959e0 : CallbackBase1_5959e0, CallbackBase2_5959e0
{
    void OnReply();  // callee at 0x1255fc0
};

using CallbackFn_5959e0 = void (CallbackHost_5959e0::*)();

struct Dispatcher_5959e0
{
    void Send(
        std::uint32_t          a_kind,
        std::uint32_t          a_flags,
        const Request_5959e0&  a_request,
        CallbackFn_5959e0      a_callback);  // callee at 0x5f4d20
};

extern Dispatcher_5959e0* g_dispatcher_5959e0;

void Function5959e0(void* a_context, const ArgList_5959e0& a_args);  // compared: 0x5959e0
