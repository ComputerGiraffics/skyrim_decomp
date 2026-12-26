// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// StringContext_dbfc60, RefObj_dbfc60, FunctionRef_dbfc60, Value_dbfc60, MethodDef_dbfc60, FunctionBase_dbfc60, ObjectInterface_dbfc60, FunctionObject_dbfc60, ListenerBase_dbfc60, OwnerPtr_dbfc60, MovieRoot_dbfc60, CtorObj_dbfc60, Callback_dc0a40, Callback_dc1a10, RegisterListener_db95c0, g_methodTable_dbfc60: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct StringContext_dbfc60 {
    std::uint64_t unk00;  // 0x00
};

struct RefObj_dbfc60 {
    void ReleaseSlow();  // callee at 0xcf6c80

    void Release()
    {
        const std::uint32_t count = refCount;
        if ((count & 0x03FFFFFFu) != 0) {
            refCount = count - 1;
            ReleaseSlow();
        }
    }

    std::uint8_t unk00[0x10];  // 0x00
    std::uint32_t refCount;    // 0x10
};
static_assert(offsetof(RefObj_dbfc60, refCount) == 0x10, "refCount offset");

struct FunctionRef_dbfc60 {
    FunctionRef_dbfc60()
    {
        flags = 0;
        func = nullptr;
        localFrame = nullptr;
    }

    ~FunctionRef_dbfc60()
    {
        if ((flags & 2u) == 0 && func != nullptr) {
            func->Release();
        }
        func = nullptr;
        if ((flags & 1u) == 0 && localFrame != nullptr) {
            localFrame->Release();
        }
        localFrame = nullptr;
    }

    void Assign(const FunctionRef_dbfc60& a_other);  // callee at 0xd16820

    RefObj_dbfc60* func;        // 0x00
    RefObj_dbfc60* localFrame;  // 0x08
    std::uint8_t flags;         // 0x10
};
static_assert(offsetof(FunctionRef_dbfc60, flags) == 0x10, "flags offset");
static_assert(sizeof(FunctionRef_dbfc60) == 0x18, "FunctionRef_dbfc60 size");

using CallbackFn_dbfc60 = void (*)(void*);

void Callback_dc0a40(void* a_arg);  // callee at 0xdc0a40
void Callback_dc1a10(void* a_arg);  // callee at 0xdc1a10

struct Value_dbfc60 {
    Value_dbfc60(StringContext_dbfc60* a_sc, CallbackFn_dbfc60 a_fn);  // callee at 0xd0bc20
    ~Value_dbfc60();  // callee at 0xd0be30

    FunctionRef_dbfc60 ToFunction(void* a_env);  // callee at 0xd0df40

    std::uint8_t unk00[0x20];  // 0x00
};
static_assert(sizeof(Value_dbfc60) == 0x20, "Value_dbfc60 size");

struct MethodDef_dbfc60 {
    const char* name;     // 0x00
    CallbackFn_dbfc60 fn; // 0x08
};

extern const MethodDef_dbfc60 g_methodTable_dbfc60[];

struct FunctionBase_dbfc60 {
    virtual ~FunctionBase_dbfc60();  // 0x00

    std::uint8_t unk08[0x18];  // 0x08
};
static_assert(sizeof(FunctionBase_dbfc60) == 0x20, "FunctionBase_dbfc60 size");

struct ObjectInterface_dbfc60 {
    virtual ~ObjectInterface_dbfc60();  // 0x00

    void InitMethods(StringContext_dbfc60* a_sc, const MethodDef_dbfc60* a_methods, std::uint8_t a_flags);  // callee at 0xd1d920

    std::uint8_t unk08[0x48];  // 0x08
};
static_assert(sizeof(ObjectInterface_dbfc60) == 0x50, "ObjectInterface_dbfc60 size");

void RegisterListener_db95c0(StringContext_dbfc60* a_sc, ObjectInterface_dbfc60* a_iface);  // callee at 0xdb95c0

struct FunctionObject_dbfc60 : public FunctionBase_dbfc60, public ObjectInterface_dbfc60 {
    FunctionObject_dbfc60(StringContext_dbfc60* a_sc, CallbackFn_dbfc60 a_fn);  // callee at 0xd16080
};
static_assert(sizeof(FunctionObject_dbfc60) == 0x70, "FunctionObject_dbfc60 size");

struct ListenerBase_dbfc60 {
    virtual ~ListenerBase_dbfc60();  // 0x00
};
static_assert(sizeof(ListenerBase_dbfc60) == 0x08, "ListenerBase_dbfc60 size");

struct MovieRoot_dbfc60 {
    std::uint8_t unk00[0xA78];      // 0x000
    ListenerBase_dbfc60* listener;  // 0xA78
};
static_assert(offsetof(MovieRoot_dbfc60, listener) == 0xA78, "listener offset");

struct OwnerPtr_dbfc60 {
    OwnerPtr_dbfc60() : ptr(nullptr) {}

    void* ptr;  // 0x00
};
static_assert(sizeof(OwnerPtr_dbfc60) == 0x08, "OwnerPtr_dbfc60 size");

struct CtorObj_dbfc60 : public FunctionObject_dbfc60, public ListenerBase_dbfc60 {
    // Constructs the ActionScript constructor object, registers it with the movie root and listeners, and binds its callback.
    CtorObj_dbfc60(StringContext_dbfc60* a_sc, MovieRoot_dbfc60* a_root);  // compared: 0xdbfc60

    void InitListeners(StringContext_dbfc60* a_sc, void* a_arg);  // callee at 0xdc1d10

    OwnerPtr_dbfc60 listenerOwner;  // 0x78
    std::uint64_t unk80;            // 0x80
    std::uint32_t state88;          // 0x88
    std::uint32_t unk8C;            // 0x8C
    FunctionRef_dbfc60 funcRef;     // 0x90
};
static_assert(offsetof(CtorObj_dbfc60, listenerOwner) == 0x78, "listenerOwner offset");
static_assert(offsetof(CtorObj_dbfc60, state88) == 0x88, "state88 offset");
static_assert(offsetof(CtorObj_dbfc60, funcRef) == 0x90, "funcRef offset");
