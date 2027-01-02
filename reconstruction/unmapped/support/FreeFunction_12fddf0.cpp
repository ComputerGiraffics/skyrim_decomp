// Source exposure: mixed (the pinned image listing; names from the import table; CrashLogger PDB function boundaries through an included header; the included headers, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-root-includes.json
// 0x12fddf0 Check12fddf0
// CI hash: 0x12fddf0 ?Check12fddf0@@YA_NPEAX@Z
// Adapted bodies: none
#include "FreeFunction_12fddf0.h"

// Whether the number at 0x1E8 of the settings is 6 or 7. What the two stand for is not known.
static inline bool IsInMode6Or7(const Settings_12fc810* a_settings)
{
    return a_settings->unk1E8 == 6 || a_settings->unk1E8 == 7;
}

// Fills the certificate store of a_child from a file, in two modes of the service and only when the settings do not ask for the
// store of the system. False when the file cannot be opened or read, is too large, or holds a store that cannot be imported; a file of
// another kind is let pass and leaves the store as it is.
bool Check12fddf0(void* a_child)
{
    constexpr int         kLogLevel = 4;
    constexpr std::size_t kMaxCertificateSize = 0x1000;

    CertificateOwner12fc620* const owner = static_cast<CertificateOwner12fc620*>(a_child);
    if (IsInMode6Or7(Function12fc810()) && !Function12fc810()->openSystemStore) {
        const char* const path =
            Function12fc810()->certificatePathLength != 0 ? Function12fc810()->certificatePath : g_defaultCertPath1ae6910;
        FileStream133ea00 file(path);
        if (file.state == FileState133ea00::kFailed) {
            SERVICE_LOG_12FDDF0(kLogLevel, g_openFailed1ae6928, path);
            return false;
        }
        const std::size_t size = file.size;
        if (size > kMaxCertificateSize) {
            SERVICE_LOG_12FDDF0(kLogLevel, g_tooLarge1ae6950, path);
            return false;
        }
        char              buffer[kMaxCertificateSize];
        const std::size_t read = file.Read(buffer, size);
        if (read != size) {
            SERVICE_LOG_12FDDF0(kLogLevel, g_readFailed1ae6980, path);
            return false;
        }
        CryptDataBlob12fddf0 blob = {};
        blob.pbData = reinterpret_cast<std::uint8_t*>(buffer);
        blob.cbData = static_cast<std::uint32_t>(read);
        if (PFXIsPFXBlob(&blob)) {
            owner->store = PFXImportCertStore(&blob, nullptr, 0);
            if (!owner->store) {
                SERVICE_LOG_12FDDF0(kLogLevel, g_importFailed1ae69b0);
                return false;
            }
        }
    }
    return true;
}
