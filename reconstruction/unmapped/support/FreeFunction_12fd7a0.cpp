// Source exposure: mixed (through the included headers: type names of the executable, CrashLogger PDB names and sibling names; this project's unit for 0x130e940; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none
// 0x12fd7a0 ReportProduct12fd7a0
#include "FreeFunction_12fd7a0.h"

// guess: sends a description of the running program and its system as a telemetry event. Nobody is told about the reply.
void ReportProduct12fd7a0()
{
    SendProductReport();
}
