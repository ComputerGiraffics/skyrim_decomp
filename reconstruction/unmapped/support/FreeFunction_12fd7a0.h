// Source exposure: mixed (through the included headers: type names of the executable, CrashLogger PDB names and sibling names; this project's unit for 0x130e940; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// g_format1ae6860, g_platform1ae6850, g_str1ae5508, kFormatVersion12fd7a0, kEventKind12fd7a0, GetProductName12fd7a0, GetProductVersion12fd7a0, GetSystemText12fd7a0, SendEvent_12f6510, a_category, a_text, a_kind, a_callback, SendProductReport, ReportProduct12fd7a0: GUESS(low)
// Function12fc810, Settings_12fc810, productName, productVersion, OperationProxy_130e940, EventCallback_130e940, BodyText128c940, text, Format, Text1290e90, Text1290ea0, Data: from the included headers, labelled there
#pragma once

#include "FreeFunction_128c940.h"
#include "FreeFunction_12fc810.h"
#include "FreeFunction_130e940.h"
#include "WideText1349950.h"

#include <cstdint>

extern const char g_format1ae6860[];    // data at 0x1ae6860, the format of the report
extern const char g_platform1ae6850[];  // data at 0x1ae6850
extern const char g_str1ae5508[];       // data at 0x1ae5508

constexpr int kFormatVersion12fd7a0 = 1;
constexpr int kEventKind12fd7a0 = 1;  // guess: the kind of the event

// guess: the name of the running program.
inline const char* GetProductName12fd7a0() { return Function12fc810()->productName; }

// guess: the version of the running program.
inline const char* GetProductVersion12fd7a0() { return Function12fc810()->productVersion; }

const char* GetSystemText12fd7a0();  // callee at 0x1290fe0, declared only; merged as LeafAddress1290fe0::Address with an untyped result

// The merged Function12f6510 has untyped pointers for the first three, a provider class of its own for the callback,
// and returns Out_12f6510, two pointers long. The caller here destroys a
// proxy, as FreeFunction_130e940.h has it for the result of the similar 0x12f6ff0, so that type is used.
OperationProxy_130e940 SendEvent_12f6510(const char* a_category, const char* a_text, int a_kind,
                                         const EventCallback_130e940& a_callback);  // callee at 0x12f6510

// Sends a description of the running program and its system as a telemetry event. Nobody is told about the reply.
inline void SendProductReport()
{
    BodyText128c940 text;
    text.Format(g_format1ae6860, kFormatVersion12fd7a0, GetProductName12fd7a0(), GetProductVersion12fd7a0(), Text1290e90(), Text1290ea0(),
                g_platform1ae6850, GetSystemText12fd7a0());
    SendEvent_12f6510(g_str1ae5508, text.Data(), kEventKind12fd7a0, EventCallback_130e940());
}

void ReportProduct12fd7a0();  // compared: 0x12fd7a0
