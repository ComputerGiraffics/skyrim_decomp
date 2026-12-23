// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; names from skyrim/ai/BGSProcedureTreeRandom_45a010.h, unmapped/support/Obj4a6630.h, skyrim/ai/ActorProcess.h, skyrim/ai/AIProcess_6f2230.h, skyrim/ai/Unlock496600.h and skyrim/ai/Unlock4965e0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140700000_7_o2.cpp:512
// Adapted bodies: BGSProcedureTreeRandom_48c4d0::Process, from src/f4staging/f4blk_140700000_7_o2.cpp (0x140707960) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x48c4d0 BGSProcedureTreeRandom_48c4d0::Process
// CI hash: 0x48c4d0 ?Process@BGSProcedureTreeRandom_48c4d0@@UEBAXAEAUContext48c4d0@@@Z
// advanced, packageForm, child, check, item, done, apply, childContext, newPackage, newForm: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kFlag01: GUESS(low)
// Obj4a6630, Function4a6630, unk00, unk20, unk30: from unmapped/support/Obj4a6630.h, labelled there
// ActorProcess, Function7220d0: from skyrim/ai/ActorProcess.h, labelled there
// AIProcess, Function6f2230: from skyrim/ai/AIProcess_6f2230.h, labelled there
// Unlock496600, Function496600: from skyrim/ai/Unlock496600.h, labelled there
// Unlock4965e0, Function4965e0: from skyrim/ai/Unlock4965e0.h, labelled there
#include "BGSProcedureTreeRandom_48c4d0.h"

#include "skyrim/ai/AIProcess_6f2230.h"
#include "skyrim/ai/ActorProcess.h"
#include "skyrim/ai/Unlock4965e0.h"
#include "skyrim/ai/Unlock496600.h"
#include "unmapped/support/Obj4a6630.h"

namespace
{
    constexpr std::uint8_t kFlag01 = 0x1;
}

// Keeps the running child unless there is none or a re-evaluation is asked for, else picks the first child from the
// current position that accepts the context and whose conditions hold, and runs it; a change of the actor's package
// while it runs ends the call. Without a child, past the last position, or when the child is done and flag 01 is
// clear, reports the node as failed (no child) or succeeded, drawing a new order first under flag 01.
void BGSProcedureTreeRandom_48c4d0::Process(Context48c4d0& a_context) const
{
    ExecState48c4d0* execState = a_context.execState;
    Actor48c4d0* actor = a_context.params->actor;
    ExecState48c4d0* childState = execState->childState;
    bool advanced = false;
    Package48c4d0* package = static_cast<Package48c4d0*>(actor->process->Function7220d0());
    void* packageForm = package ? package->package : nullptr;
    Item48c4d0* child;
    if (childState && !a_context.params->reevaluate) {
        child = children[execState->GetCurrentChildIndex()];
    } else {
        Obj4a6630 check;
        check.Function4a6630();
        check.unk00 = reinterpret_cast<std::uint64_t>(actor);
        Callee4a6710::InitFromForm(check, a_context.params->actorPackage->package);
        check.unk20 = reinterpret_cast<std::uint64_t>(a_context.params->actor);
        check.unk30 = reinterpret_cast<std::uint64_t>(a_context.params->target);
        child = nullptr;
        while (execState->index < execState->permutation.size) {
            Item48c4d0* item = children[execState->GetCurrentChildIndex()];
            if (item->CanProcess(a_context) && Callee4a6e70::IsTrue(item->conditions, check)) {
                child = item;
                break;
            }
            ++execState->index;
            advanced = true;
        }
        if (advanced) {
            Callee48b140::SetChildState(execState, nullptr, a_context);
            childState = nullptr;
        }
    }

    bool done = false;
    if (child) {
        bool apply = a_context.params->reevaluate;
        if (!childState) {
            childState = child->CreateExecState();
            Callee48b140::SetChildState(execState, childState, a_context);
            apply = true;
        }
        if (apply) {
            Callee48cfd0::Process(a_context, child);
        }
        Context48c4d0 childContext(a_context.params, childState, child->GetSuccessCompletesPackage());
        child->Process(childContext);
        Package48c4d0* newPackage =
            static_cast<Package48c4d0*>(a_context.params->actor->process->Function7220d0());
        void* newForm = newPackage ? newPackage->package : nullptr;
        if (newPackage != package || newForm != packageForm) {
            return;
        }
        if (childContext.nodeDone) {
            if (flags & kFlag01) {
                reinterpret_cast<AIProcess*>(a_context.params->actor->process)->Function6f2230(nullptr);
                Callee48b140::SetChildState(execState, nullptr, a_context);
                if (tryEachBeforeRepeating) {
                    ++execState->index;
                } else {
                    Callee48c7b0::CreateNewPermutation(execState);
                }
            } else {
                done = true;
            }
        }
    }
    if (execState->index >= execState->permutation.size || !child || done) {
        if (flags & kFlag01) {
            Callee48c7b0::CreateNewPermutation(execState);
        }
        if (!child) {
            reinterpret_cast<Unlock496600*>(&a_context)->Function496600();
        } else {
            reinterpret_cast<Unlock4965e0*>(&a_context)->Function4965e0();
        }
    }
}
