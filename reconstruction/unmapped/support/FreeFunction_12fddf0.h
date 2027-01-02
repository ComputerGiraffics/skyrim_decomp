// Source exposure: mixed (the pinned image listing; names from the import table; the log helpers of the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Check12fddf0: GUESS(low); the name that the merged FreeFunction_12fd0f0.h gives this function
// ServiceState12fddf0, GetServiceState12fc810: GUESS(low) STANDIN; bssystem/WebRequest_1353b50.h declares a smaller view of the same object under another name, without the members read here
// CertificateOwner12fddf0, certStore, FileReader12fddf0, SERVICE_LOG_12FDDF0, mode1E8, IsInMode6Or7, hasCertificate1728, pathLength1738, path1740, state, size, unk00, unk04, unk10, unk18: GUESS(low) STANDIN
// CryptDataBlob12fddf0, cbData, pbData: GUESS(low); the layout of the blob of the Windows cryptography functions
// PFXIsPFXBlob, PFXImportCertStore: OBSERVED; the image imports these functions
// g_defaultCertPath1ae6910, g_openFailed1ae6928, g_tooLarge1ae6950, g_readFailed1ae6980, g_importFailed1ae69b0, kLogLevel, kMaxCertificateSize, kFileOpenFailed, a_child, a_path, a_buffer, a_size, a_format, a_args, a_channel, a_level, a_blob, a_password, a_flags: GUESS(low)
// gLogChannel_20d5020, LogFilter1468470: GUESS(low) STANDIN; the same declarations as in bssystem/SocketSendResult1468470.h
// LogConsoleEn_128c380, LogVerbosity_128c340, LogSinkEn_128c1a0, Obj12f8170, Obj12f81e0: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "../wrappers/GuardedLogEmitters1.h"
#include "Obj12f8170.h"
#include "Obj12f81e0.h"

extern "C" unsigned int gLogChannel_20d5020;  // data at 0x20d5020

// Tells whether a channel suppresses a level. Declared as a C++ function, because the library lets exceptions pass here.
bool LogFilter1468470(unsigned int a_channel, int a_level);  // callee at 0x128c360

// A blob as the cryptography functions take it.
struct CryptDataBlob12fddf0
{
    std::uint32_t cbData;  // 00
    std::uint8_t* pbData;  // 08
};
static_assert(sizeof(CryptDataBlob12fddf0) == 0x10, "CryptDataBlob12fddf0 size");

extern "C" __declspec(dllimport) int __stdcall PFXIsPFXBlob(CryptDataBlob12fddf0* a_blob);
extern "C" __declspec(dllimport) void* __stdcall PFXImportCertStore(CryptDataBlob12fddf0* a_blob, const wchar_t* a_password, unsigned long a_flags);

// The state object of the service, as far as it is read here.
class ServiceState12fddf0
{
public:
    // Whether the state is one of the two modes, 6 or 7.
    bool IsInMode6Or7() const { return mode1E8 == 6 || mode1E8 == 7; }

    std::uint8_t  unk00[0x1E8];           // 0000
    std::uint32_t mode1E8;                // 01E8
    std::uint8_t  unk1EC[0x1728 - 0x1EC];  // 01EC
    bool          hasCertificate1728;      // 1728
    std::uint8_t  unk1729[0x1738 - 0x1729];  // 1729
    std::size_t   pathLength1738;          // 1738
    char          path1740[1];            // 1740
};

ServiceState12fddf0* GetServiceState12fc810();  // callee at 0x12fc810

// A file opened for reading.
class FileReader12fddf0
{
public:
    explicit FileReader12fddf0(const char* a_path);          // callee at 0x1388ba0
    ~FileReader12fddf0();                                    // callee at 0x1388cb0
    std::size_t Read(void* a_buffer, std::size_t a_size);    // callee at 0x1388d30

    std::uint32_t state;    // 00
    std::uint32_t unk04;    // 04
    std::size_t   size;     // 08
    std::uint64_t unk10;    // 10
    std::uint64_t unk18;    // 18
};
static_assert(sizeof(FileReader12fddf0) == 0x20, "FileReader12fddf0 size");

// The object that keeps the certificate store.
struct CertificateOwner12fddf0
{
    std::uint8_t unk00[0xDA28];  // 0000
    void*        certStore;      // DA28
};
static_assert(offsetof(CertificateOwner12fddf0, certStore) == 0xDA28, "certStore offset");

// Writes a line to the console and to the log sinks, when the channel lets the level through.
#define SERVICE_LOG_12FDDF0(a_level, ...)                                                   \
    do {                                                                                    \
        if (!LogFilter1468470(gLogChannel_20d5020, a_level)) {                              \
            if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5020) <= a_level) { \
                Obj12f8170::Function12f8170(a_level, __VA_ARGS__);                          \
            }                                                                               \
            if (LogSinkEn_128c1a0(a_level, gLogChannel_20d5020)) {                          \
                Obj12f81e0::Function12f81e0(a_level, __VA_ARGS__);                          \
            }                                                                               \
        }                                                                                   \
    } while (false)

extern const char g_defaultCertPath1ae6910[];  // data at 0x1ae6910
extern const char g_openFailed1ae6928[];       // data at 0x1ae6928
extern const char g_tooLarge1ae6950[];         // data at 0x1ae6950
extern const char g_readFailed1ae6980[];       // data at 0x1ae6980
extern const char g_importFailed1ae69b0[];     // data at 0x1ae69b0

bool Check12fddf0(void* a_child);  // compared: 0x12fddf0
