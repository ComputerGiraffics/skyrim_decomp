// Source exposure: mixed (type names in the pinned image, CrashLogger PDB names and this project's units for 0x1383560 and 0x13838e0 through the included headers; the pinned image listing).
// Code origin: written from the pinned image listing; the settings, the services and the items come from the included headers.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the first SetAddress, from Function13849d0 (reconstruction/unmapped/support/FreeFunction_13849d0.cpp); the second one, from Function1384a30 (reconstruction/unmapped/support/FreeFunction_1384a30.cpp)
// ServiceAddresses1383eb0, SetAddress, items, item, path, a_settings, a_index, a_address, a_name, a_port, a_number, a_text, a_source, a_count, a_url, a_mode, a_out: GUESS(low) STANDIN; the original owner is unknown
// AssignMultibyte1384e20, Function13851e0, Function1385380: GUESS(low); the merged WideText1384e20.h, FreeFunction_13851e0.h and FreeFunction_1385380.h declare them with views of their own of the text and the item
// WideTextItem1383d50, WideText1384270, ServiceSettings1383560, RecordUpdates: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../leaves/RecordUpdates.h"
#include "ServiceSettings_12f9fd0_1383560.h"
#include "WideTextList_1383d50.h"

// Replaces a_text with a_count bytes of multibyte text, the terminator included.
void AssignMultibyte1384e20(WideText1384270& a_text, const char* a_source, std::size_t a_count);  // callee at 0x1384e20

// Splits a_url into the parts of a_out; a_port is used when the text names none.
void Function13851e0(const char* a_url, std::uint16_t a_port, WideTextItem1383d50* a_out);  // callee at 0x13851e0

// The same with a number that goes into a_out as well.
bool Function1385380(const char* a_url, std::uint16_t a_port, std::uint32_t a_mode, WideTextItem1383d50* a_out);  // callee at 0x1385380

// The addresses of all services. guess: the same list as the merged WideTextList_1383d50, whose header declares only the constructor
// that takes over another list; the items are those of that header.
class ServiceAddresses1383eb0
{
public:
    explicit ServiceAddresses1383eb0(const ServiceSettings1383560& a_settings);  // compared: 0x1383eb0

    // Sets the address of one service. guess: the second text, which gets the name of the service, is a path.
    // The image also has this as a function of its own, merged as Function13849d0.
    void SetAddress(int a_index, const char* a_address, const char* a_name, std::uint16_t a_port)
    {
        WideTextItem1383d50& item = items[a_index];
        WideText1384270&     path = item.second;
        AssignMultibyte1384e20(path, a_name, RecordUpdates::CountCharacters_128eb90(a_name) + 1);
        Function13851e0(a_address, a_port, &item);
    }

    // The same for a service that has a number. The image also has this as a function of its own, merged as Function1384a30.
    void SetAddress(int a_index, const char* a_address, const char* a_name, std::uint16_t a_port, std::int32_t a_number)
    {
        WideTextItem1383d50& item = items[a_index];
        WideText1384270&     path = item.second;
        AssignMultibyte1384e20(path, a_name, RecordUpdates::CountCharacters_128eb90(a_name) + 1);
        Function1385380(a_address, a_port, a_number, &item);
    }

    WideTextItem1383d50 items[ServiceSettings1383560::kServiceCount];  // 0000
};
static_assert(sizeof(ServiceAddresses1383eb0) == 0x55A0, "ServiceAddresses1383eb0 size");
