// Source exposure: mixed (the pinned image listing; what is labelled there in the included unmapped/support/BNETRequester_5f8e60.h, among it the image's run-time type information, CrashLogger PDB names and community declarations, of which no text stands in this file; declarations of unmapped/support/BSUserContent.h, labelled there).
// Code origin: written from the pinned image listing; adapted from this project's reconstruction of 0x5f8e60 (unmapped/support/BNETRequester_5f8e60).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: adapted from this project's reconstruction of 0x5f8e60 (unmapped/support/BNETRequester_5f8e60)
// Owner5f6f50, Function5f6f50, a_unk00, a_name, a_result: GUESS(low)
// request, response: GUESS(low) STANDIN; placeholder names
// BNETRequester, BNETRequester::Request, BNETRequester::RequestResponse, Push, name, responses: from unmapped/support/BNETRequester_5f8e60.h, labelled there
// c_str: from unmapped/support/BSUserContent.h, labelled there
#pragma once
#include "BNETRequester_5f8e60.h"

// The requester seen with the call that reports the result of a request made only from a number and a name.
class Owner5f6f50 : public BNETRequester
{
public:
    // Builds a response that only reports the result of a request and puts it in the queue of waiting responses.
    void Function5f6f50(std::uint32_t a_unk00, const char* a_name, std::uint32_t a_result);  // compared: 0x5f6f50
};
