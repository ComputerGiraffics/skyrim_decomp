// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; the script call follows the merged ScriptCall of GASObject_d14b40.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Functiond0cfe0, a_property, a_environment, a_thisObject, a_result, value: GUESS(low)
// kProperty, ToProperty_d0cfe0, a_value: GUESS(low); the value type whose object is a GASValueProperty
// FunctionObject, FunctionObject::Slot09, FunctionObject::Invoke, ScriptCallBase, ScriptCallBase::~ScriptCallBase, ScriptCall, ScriptCall::ScriptCall, ScriptCall::~ScriptCall: GUESS(low) STANDIN; ScriptCall is the class whose destructor is the merged 0xcf3380
// result, thisObject, function, environment, argCount, firstArg, a_argCount, a_firstArg, a_call, a_scope, a_name: GUESS(low)
// ScriptLogEnvironment_d0cfe0: GUESS(low) STANDIN; the GASEnvironment of GASValue.h with the member that writes a script error
// LogScriptError, a_format, g_errorText_1a27ca0: GUESS(low)
// GASValue, GASValueProperty, GASObject, GASObjectInterface, GASEnvironment, GASObjectFunctionReference, GRefCountBaseGC: from GASValueProperty_d0c220.h and GASValue.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "GASValueProperty_d0c220.h"

// guess: the type of a value that stands for a member with a function that reads it and one that writes it.
constexpr std::uint8_t kProperty = 9;

class ScriptCall;

// A script object that can be called. Declared again because the FunctionObject classes of GASObject_d14b40.h and ScriptCall_d364b0.h
// stand on other views of GASObject than the one of GASValue.h.
class FunctionObject : public GASObject
{
public:
    virtual void Slot09();                                                                       // 09
    virtual void Invoke(const ScriptCall& a_call, GRefCountBaseGC* a_scope, const char* a_name);  // 0A
};

// The base of a script call; it has nothing but its virtual table. Declared again together with ScriptCall, for the
// reason given there.
class ScriptCallBase
{
public:
    // Nothing to clean up.
    virtual ~ScriptCallBase() {}
};

// What a script function gets when it is called: the place for the result, its object and where its arguments are on the stack.
// Declared again because the ScriptCall classes of GASObject_d14b40.h and ScriptCall_d364b0.h stand on other views of GASValue.
class ScriptCall : public ScriptCallBase
{
public:
    // Describes a call; no function is given for the object itself.
    ScriptCall(GASValue* a_result, GASObjectInterface* a_thisObject, GASEnvironment* a_environment, std::uint32_t a_argCount, std::uint32_t a_firstArg) :
        result(a_result), thisObject(a_thisObject), environment(a_environment), argCount(a_argCount), firstArg(a_firstArg)
    {
    }
    ~ScriptCall() override;  // callee at 0xcf3380

    GASValue*                  result;       // 08
    GASObjectInterface*        thisObject;   // 10
    GASObjectFunctionReference function;     // 18
    GASEnvironment*            environment;  // 30
    std::uint32_t              argCount;     // 38
    std::uint32_t              firstArg;     // 3C
};
static_assert(offsetof(ScriptCall, result) == 0x08, "ScriptCall::result offset");
static_assert(offsetof(ScriptCall, thisObject) == 0x10, "ScriptCall::thisObject offset");
static_assert(offsetof(ScriptCall, function) == 0x18, "ScriptCall::function offset");
static_assert(offsetof(ScriptCall, environment) == 0x30, "ScriptCall::environment offset");
static_assert(offsetof(ScriptCall, argCount) == 0x38, "ScriptCall::argCount offset");
static_assert(sizeof(ScriptCall) == 0x40, "ScriptCall size");

// An environment that can write a script error.
class ScriptLogEnvironment_d0cfe0 : public GASEnvironment
{
public:
    void LogScriptError(const char* a_format, ...);  // callee at 0xd2b910
};

// Gives back what the value holds, if it is of a type that is counted. The same body is compared in GASValue_d0be30.cpp.
inline GASValue::~GASValue()
{
    if (type >= kFirstCounted) {
        DropRefs();
    }
}

// The property that a value of type kProperty holds.
inline const GASValueProperty* ToProperty_d0cfe0(const GASValue& a_value)
{
    return static_cast<const GASValueProperty*>(a_value.objectValue);
}

// The message for a property without a getter.
extern const char g_errorText_1a27ca0[];  // 0x1a27ca0

// guess: reads a property through its getter.
bool Functiond0cfe0(const GASValue& a_property, GASEnvironment* a_environment, GASObjectInterface* a_thisObject, GASValue* a_result);  // compared: 0xd0cfe0
