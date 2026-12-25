// Source exposure: mixed (the pinned image listing; the image's RTTI; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: written from the pinned image listing; adapted from this project's reconstruction of 0x5f8e60 (unmapped/support/BNETRequester_5f8e60).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: adapted from this project's reconstruction of 0x5f8e60 (unmapped/support/BNETRequester_5f8e60)
// 0x5f6f50 Owner5f6f50::Function5f6f50
// CI hash: 0x5f6f50 ?Function5f6f50@Owner5f6f50@@QEAAXIPEBDI@Z
#include "Owner5f6f50.h"

// Builds a response that only reports the result of a request and puts it in the queue of waiting responses.
void Owner5f6f50::Function5f6f50(std::uint32_t a_unk00, const char* a_name, std::uint32_t a_result)
{
    LocalRequest request(a_unk00, a_name);
    auto         response = std::make_shared<RequestResponse>(request.unk00, request.name.c_str(), a_result);
    responses.Push(response);
}
