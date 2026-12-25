// Source exposure: mixed (the pinned image listing; the image's RTTI; CrashLogger PDB names; CommonLibSSE-NG declarations; unmapped/support/BNETRequester_5f8e60.h labelled there).
// Code origin: written from the pinned image listing; adapted from this project's reconstruction of 0x5f8e60 (unmapped/support/BNETRequester_5f8e60).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: adapted from this project's reconstruction of 0x5f8e60 (unmapped/support/BNETRequester_5f8e60)
// BNETRequester::RequestResponse, BNETRequester::Details, BSStringT_5f8e60: declared in the included header, labelled there
// Owner5f6f50, Function5f6f50, LocalRequest, unk00, name, details, a_unk00, a_name, a_result: GUESS(low)
// response: GUESS(low) STANDIN; placeholder names
// Push: from unmapped/support/BNETRequester_5f8e60.h, labelled there
#pragma once
#include "BNETRequester_5f8e60.h"

// The requester seen with the call that reports the result of a request made only from a number and a name.
class Owner5f6f50 : public BNETRequester
{
public:
    // The description of a request that is built on the spot.
    struct LocalRequest
    {
        // Keeps the number and copies the name, which may be missing.
        inline LocalRequest(std::uint32_t a_unk00, const char* a_name)
            : unk00(a_unk00), name(a_name ? a_name : BSStringT_5f8e60::EMPTY)
        {}

        std::uint32_t    unk00;    // 00
        BSStringT_5f8e60 name;     // 08
        Details          details;  // 18
    };

    // Queues the response to a finished request.
    void Function5f6f50(std::uint32_t a_unk00, const char* a_name, std::uint32_t a_result);  // compared: 0x5f6f50
};
