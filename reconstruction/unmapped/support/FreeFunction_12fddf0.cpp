// Source exposure: mixed (the pinned image listing; names from the import table; the log helpers of the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-root-includes.json
// 0x12fddf0 Check12fddf0
// CI hash: 0x12fddf0 ?Check12fddf0@@YA_NPEAX@Z
// Adapted bodies: none
#include "FreeFunction_12fddf0.h"

// Loads the client certificate from its file while the service is in one of the two modes that need it and has none yet.
// False when the file is there to be read but cannot be used.
bool Check12fddf0(void* a_child)
{
    constexpr int           kLogLevel = 4;
    constexpr std::size_t   kMaxCertificateSize = 0x1000;
    constexpr std::uint32_t kFileOpenFailed = 2;

    CertificateOwner12fddf0* const owner = static_cast<CertificateOwner12fddf0*>(a_child);
    if (GetServiceState12fc810()->IsInMode6Or7() && !GetServiceState12fc810()->hasCertificate1728) {
        const char* const path =
            GetServiceState12fc810()->pathLength1738 != 0 ? GetServiceState12fc810()->path1740 : g_defaultCertPath1ae6910;
        FileReader12fddf0 file(path);
        if (file.state == kFileOpenFailed) {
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
            owner->certStore = PFXImportCertStore(&blob, nullptr, 0);
            if (!owner->certStore) {
                SERVICE_LOG_12FDDF0(kLogLevel, g_importFailed1ae69b0);
                return false;
            }
        }
    }
    return true;
}
