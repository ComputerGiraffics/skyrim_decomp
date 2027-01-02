// Source exposure: mixed (type names in the pinned image, CrashLogger PDB names and this project's units for 0x1383560 and 0x13838e0 through the included headers; the pinned image listing).
// Code origin: written from the pinned image listing; the settings, the services and the items come from the included headers.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: the first SetAddress, from Function13849d0 (reconstruction/unmapped/support/FreeFunction_13849d0.cpp); the second one, from Function1384a30 (reconstruction/unmapped/support/FreeFunction_1384a30.cpp)
// 0x1383eb0 ServiceAddresses1383eb0::ServiceAddresses1383eb0
// service, i: GUESS(low)
#include "ServiceAddresses1383eb0.h"

// Sets the address of every service from its settings: the address, the name, the port and, when the service has one, the number.
ServiceAddresses1383eb0::ServiceAddresses1383eb0(const ServiceSettings1383560& a_settings)
{
    for (std::size_t i = 0; i < ServiceSettings1383560::kServiceCount; ++i) {
        const Service1383560& service = a_settings.services[i];
        if (service.number.hasValue) {
            SetAddress(static_cast<int>(i), service.address.buffer, service.name.text10, service.port, service.number.value);
        } else {
            SetAddress(static_cast<int>(i), service.address.buffer, service.name.text10, service.port);
        }
    }
}
