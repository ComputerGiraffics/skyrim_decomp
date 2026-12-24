// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; names from skyrim/ai/BGSProcedureTreeRandom_45a010.h, unmapped/support/Obj4a6630.h, skyrim/ai/ActorProcess.h, skyrim/ai/AIProcess_6f2230.h, skyrim/ai/Unlock496600.h and skyrim/ai/Unlock4965e0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140700000_7_o2.cpp:512
// Adapted bodies: BGSProcedureTreeRandom_48c4d0::Process, from src/f4staging/f4blk_140700000_7_o2.cpp (0x140707960) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// BGSProcedureTreeRandom_48c4d0: GUESS(low) STANDIN; partial view of BGSProcedureTreeRandom (skyrim/ai/BGSProcedureTreeRandom_45a010.h), a class the image's type information names, which lacks slot 04; only what the code uses is declared
// Process, GetCurrentChildIndex, CreateExecState, GetSuccessCompletesPackage, CanProcess, SetChildState, CreateNewPermutation, InitFromForm, IsTrue, children, childState, index, flags, target, actorPackage, package, actor, size, data: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// permutation, tryEachBeforeRepeating, reevaluate, process, params, execState, nodeDone, nodeSucceeded, successCompletesPackage: GUESS(low); momusdigital/f4_decomp declares no such name in this class
// Item48c4d0, ExecState48c4d0, Context48c4d0, Params48c4d0, Actor48c4d0, Package48c4d0, Array48c4d0, Condition48c4d0, Callee48b140, Callee48c7b0, Callee48cfd0, Callee4a6710, Callee4a6e70, conditions, a_context, a_params, a_state, a_completes, a_child, a_item, a_form, a_check, a_index: GUESS(low)
// Vfunc00, Vfunc01, Vfunc02, Vfunc03, Vfunc04, Vfunc05, Vfunc06, Vfunc07, Vfunc08, Vfunc09, unk00, unk08, unk14, unk20, unk29: GUESS(low); unidentified slots and members
// Obj4a6630: from unmapped/support/Obj4a6630.h, labelled there
// ActorProcess: from skyrim/ai/ActorProcess.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/ai/ActorProcess.h"
#include "unmapped/support/Obj4a6630.h"

struct Context48c4d0;

// A list with its count.
template <class T>
struct Array48c4d0
{
    // The element at a_index.
    T& operator[](std::uint32_t a_index) const { return data[a_index]; }

    T* data;              // 00
    std::uint64_t unk08;  // 08
    std::uint32_t size;   // 10
    std::uint32_t unk14;  // 14
};

// The state kept while a tree item runs.
class ExecState48c4d0
{
public:
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05
    virtual void Vfunc06();  // 06
    virtual void Vfunc07();  // 07
    virtual void Vfunc08();  // 08
    virtual std::uint32_t GetCurrentChildIndex() const;  // 09

    ExecState48c4d0* childState;              // 08
    std::uint32_t index;                      // 10
    std::uint32_t unk14;                      // 14
    Array48c4d0<std::uint32_t> permutation;   // 18
};
static_assert(offsetof(ExecState48c4d0, index) == 0x10, "index offset");
static_assert(offsetof(ExecState48c4d0, permutation) == 0x18, "permutation offset");

struct Condition48c4d0
{
    void* unk00;  // 00
};

// One item of the procedure tree.
class Item48c4d0
{
public:
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Process(Context48c4d0& a_context) const;  // 04
    virtual void Vfunc05();  // 05
    virtual void Vfunc06();  // 06
    virtual ExecState48c4d0* CreateExecState() const;  // 07
    virtual bool GetSuccessCompletesPackage() const;   // 08
    virtual void Vfunc09();  // 09
    virtual bool CanProcess(Context48c4d0& a_context) const;  // 0A

    Condition48c4d0 conditions;  // 08
};

struct Actor48c4d0
{
    std::uint8_t unk00[0xF8];  // 00
    ActorProcess* process;     // F8
};
static_assert(offsetof(Actor48c4d0, process) == 0xF8, "process offset");

struct Package48c4d0
{
    void* unk00;    // 00
    void* package;  // 08
};

// What the tree runs on.
struct Params48c4d0
{
    Actor48c4d0* actor;            // 00
    void* unk08;                   // 08
    void* target;                  // 10
    Package48c4d0* actorPackage;   // 18
    std::uint8_t unk20;            // 20
    bool reevaluate;               // 21
};
static_assert(offsetof(Params48c4d0, reevaluate) == 0x21, "reevaluate offset");

struct Context48c4d0
{
    // Starts a context with both result marks cleared.
    Context48c4d0(Params48c4d0* a_params, ExecState48c4d0* a_state, bool a_completes) :
        params(a_params), execState(a_state), nodeDone(false), nodeSucceeded(false), successCompletesPackage(a_completes)
    {}

    Params48c4d0* params;              // 00
    ExecState48c4d0* execState;        // 08
    bool nodeDone;                     // 10
    bool nodeSucceeded;                // 11
    bool successCompletesPackage;      // 12
};

// Not reconstructed here; guess: replaces the running child state.
class Callee48b140
{
public:
    static void SetChildState(ExecState48c4d0* a_state, ExecState48c4d0* a_child, Context48c4d0& a_context);
};

// Not reconstructed here; guess: draws a new order of the children.
class Callee48c7b0
{
public:
    static void CreateNewPermutation(ExecState48c4d0* a_state);
};

// Not reconstructed here; guess: applies the item's settings to the context.
class Callee48cfd0
{
public:
    static void Process(Context48c4d0& a_context, const Item48c4d0* a_item);
};

// Not reconstructed here; guess: fills the check parameters from a form.
class Callee4a6710
{
public:
    static void InitFromForm(Obj4a6630& a_check, const void* a_form);
};

// Not reconstructed here; guess: evaluates a condition list.
class Callee4a6e70
{
public:
    static bool IsTrue(const Condition48c4d0& a_item, Obj4a6630& a_check);
};

class BGSProcedureTreeRandom_48c4d0 : public Item48c4d0
{
public:
    // Keeps the running child unless there is none or a re-evaluation is asked for, else picks the first child from
    // the current position that accepts the context and whose conditions hold, and runs it; a change of the actor's
    // package while it runs ends the call. Without a child, past the last position, or when the child is done and
    // flag 01 is clear, reports the node as failed (no child) or succeeded, drawing a new order first under flag 01.
    virtual void Process(Context48c4d0& a_context) const;  // 04, compared: 0x48c4d0

    Array48c4d0<Item48c4d0*> children;  // 10
    std::uint8_t flags;                 // 28
    std::uint8_t unk29[0x7];            // 29
    bool tryEachBeforeRepeating;        // 30
};
static_assert(offsetof(BGSProcedureTreeRandom_48c4d0, flags) == 0x28, "flags offset");
static_assert(offsetof(BGSProcedureTreeRandom_48c4d0, tryEachBeforeRepeating) == 0x30, "repeat mark offset");
