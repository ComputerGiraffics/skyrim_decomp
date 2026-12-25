// Source exposure: mixed (the pinned image listing; what is labelled there in the included unmapped/support/BNETRequester_5f8e60.h, among it the image's run-time type information, CrashLogger PDB names and community declarations, of which no text stands in this file; declarations of unmapped/support/BSUserContent.h, labelled there).
// Code origin: written from the pinned image listing; adapted from this project's reconstruction of 0x5f8e60 (unmapped/support/BNETRequester_5f8e60).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: adapted from this project's reconstruction of 0x5f8e60 (unmapped/support/BNETRequester_5f8e60)
// 0x5f6f50 Owner5f6f50::Function5f6f50
// CI hash: 0x5f6f50 ?Function5f6f50@Owner5f6f50@@QEAAXIPEBDI@Z
#include "Owner5f6f50.h"

// Builds a response that only reports the result of a request and puts it in the queue of waiting responses.
void Owner5f6f50::Function5f6f50(std::uint32_t a_unk00, const char* a_name, std::uint32_t a_result)
{
    // NOTE: original makes a whole Request, details and all, for a response that takes only its number and its name.
    // The other responses of this class are built from a Request, and this path, given the two values, makes one too.
    const Request request(a_unk00, a_name);
    auto          response = std::make_shared<RequestResponse>(request.unk00, request.name.c_str(), a_result);
    responses.Push(response);
}
