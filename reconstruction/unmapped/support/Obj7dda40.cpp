// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; run-time type information through shared headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BShkbAnimationGraph, hkbCharacterSetup: EXE_RTTI STANDIN; as in gamebryo/nianimation/BShkbAnimationGraph_bcc750.h.
// FixedStrings, FixedStrings::speedSampled: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; see include/RE/F/FixedStrings.h, offset 0x520.
// NiPoint3, doFootIK, GetGraphVariableBool, GetGraphVariableFloat, SetGraphVariableFloat: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); via bscore/BSFixedString.h.
// Names7dda40, unk00, unk528, speed, component, Coordinate7dda40, point: GUESS(low) STANDIN; inferred from field accesses and call sites.
// value, x, y: GUESS(low) STANDIN; inferred from field accesses and call sites.
// z, Switch7dda40, enabled, state, State7dda40, Enablead4260, Readad4140: GUESS(low) STANDIN; inferred from field accesses and call sites.
// Readad4150, Readad4160, Binding7dda40, active, Controller7dda40, binding, Graph7dda40: GUESS(low) STANDIN; inferred from field accesses and call sites.
// unk108, controller, unk118, Getbd35a0: GUESS(low) STANDIN; inferred from field accesses and call sites.
// Getbd3650, flag3252900, flag3252908, scale3252910, point32528f8, rotation32528f0, zero19ba670: GUESS(low) STANDIN; inferred from field accesses and call sites.
// Obj7dda40, position, rotation, hasPosition, hasRotation, valid, moving: GUESS(low) STANDIN; inferred from field accesses and call sites.
// hasFlag, Function7dda40, graph, skip, names, scale, allowed: GUESS(low) STANDIN; inferred from field accesses and call sites.
// translation: GUESS(low) STANDIN; inferred from field accesses and call sites.
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x7dda40 Obj7dda40::Function7dda40
// Adapted bodies: none
// CI hash: 0x7dda40 ?Function7dda40@Obj7dda40@@QEAAIPEAUGraph7dda40@@@Z
#include "Obj7dda40.h"

// Read the foot IK transform from the active state or its named outputs.
unsigned Obj7dda40::Function7dda40(Graph7dda40* graph)
{
    if (graph->doFootIK) {
        auto* controller = graph->controller;
        if (controller && controller->binding && controller->binding->active && graph->state) {
            bool skip = false;
            if (graph->GetGraphVariableBool(flag3252900, skip)) {
                hasFlag = true;
                float speed = 0.0f;
                if (!skip) {
                    static Names7dda40 names;
                    graph->GetGraphVariableFloat(names.speedSampled, speed);
                    float scale = 0.35f;
                    if (speed >= 200.0f) {
                        bool allowed = false;
                        graph->GetGraphVariableBool(flag3252908, allowed);
                        if (!allowed) {
                            skip = true;
                        } else {
                            scale = 1.0f;
                        }
                    } else if (speed > 80.0f) {
                        scale += (speed - 80.0f) * 0.0054166666f;
                    }
                    graph->SetGraphVariableFloat(scale3252910, scale);
                }
                graph->state->Enablead4260(skip || (moving && speed != 0.0f));
            }

            if (!skip) {
                __m128 translation = zero19ba670;
                graph->state->Readad4140(translation);
                graph->state->Readad4150(rotation);
                position.x = Coordinate7dda40<0>(translation);
                position.y = Coordinate7dda40<1>(translation);
                position.z = Coordinate7dda40<2>(translation);
                valid = graph->state->Readad4160().state != 0;
                hasPosition = true;
                hasRotation = true;
            }
        } else {
            hasPosition = graph->Getbd35a0(point32528f8, position);
            hasRotation = graph->Getbd3650(rotation32528f0, rotation);
            valid = true;
        }
    }
    return 0;
}
