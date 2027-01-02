// Source exposure: mixed (the pinned image listing; names from the import table; CrashLogger PDB function boundaries through an included header; the included headers, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Check12fddf0: GUESS(low); the name that the merged FreeFunction_12fd0f0.h gives this function
// SERVICE_LOG_12FDDF0, IsInMode6Or7, kLogLevel, kMaxCertificateSize, owner, settings, path, file, buffer, read, blob: GUESS(low)
// CryptDataBlob12fddf0, cbData, pbData: GUESS(low) STANDIN; the blob that the Windows cryptography functions take
// PFXIsPFXBlob, PFXImportCertStore: OBSERVED; the image imports these functions
// g_defaultCertPath1ae6910, g_openFailed1ae6928, g_tooLarge1ae6950, g_readFailed1ae6980, g_importFailed1ae69b0, a_child, a_level, a_blob, a_password, a_flags, a_settings: GUESS(low)
// Settings_12fc810, CertificateOwner12fc620, FileStream133ea00, FileState133ea00, Function128c360, LogConsoleEn_128c380, LogVerbosity_128c340, LogSinkEn_128c1a0, Obj12f8170, Obj12f81e0: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "../wrappers/GuardedLogEmitters1.h"
#include "FreeFunction_128c360.h"
#include "FreeFunction_12fc620.h"
#include "FreeFunction_12fc810.h"
#include "FreeFunction_133ea00.h"
#include "Obj12f8170.h"
#include "Obj12f81e0.h"

// A blob as the cryptography functions take it.
struct CryptDataBlob12fddf0
{
    std::uint32_t cbData;  // 00
    std::uint8_t* pbData;  // 08
};
static_assert(sizeof(CryptDataBlob12fddf0) == 0x10, "CryptDataBlob12fddf0 size");

extern "C" __declspec(dllimport) int __stdcall PFXIsPFXBlob(CryptDataBlob12fddf0* a_blob);
extern "C" __declspec(dllimport) void* __stdcall PFXImportCertStore(CryptDataBlob12fddf0* a_blob, const wchar_t* a_password, unsigned long a_flags);

// Writes a line to the console and to the log sinks, when the channel lets the level through.
#define SERVICE_LOG_12FDDF0(a_level, ...)                                                         \
    do {                                                                                          \
        if (!Function128c360(gLogChannel_20d5020, a_level)) {                                     \
            if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5020) <= a_level) { \
                Obj12f8170::Function12f8170(a_level, __VA_ARGS__);                                \
            }                                                                                     \
            if (LogSinkEn_128c1a0(a_level, gLogChannel_20d5020)) {                                \
                Obj12f81e0::Function12f81e0(a_level, __VA_ARGS__);                                \
            }                                                                                     \
        }                                                                                         \
    } while (false)

extern const char g_defaultCertPath1ae6910[];  // data at 0x1ae6910
extern const char g_openFailed1ae6928[];       // data at 0x1ae6928
extern const char g_tooLarge1ae6950[];         // data at 0x1ae6950
extern const char g_readFailed1ae6980[];       // data at 0x1ae6980
extern const char g_importFailed1ae69b0[];     // data at 0x1ae69b0

bool Check12fddf0(void* a_child);  // compared: 0x12fddf0
