// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the two helpers are the steps of the merged units Owner59d250_59d250 and FreeFunction_59d310 (this project)
// SPDX-License-Identifier: CC0-1.0
// 0x59b9c0 Function59b9c0
// Adapted bodies: none
#include "FreeFunction_59b9c0.h"

constexpr std::uint32_t kRequestKind12E = 0x12E;
constexpr std::uint32_t kRequestKind12F = 0x12F;
constexpr std::int64_t  kNoRequest = -1;
constexpr std::uint32_t kRequestFailed = 2;

// Starts the request of the kind 0x12E for a content; 0 when there is no such content.
inline std::int64_t RequestContent12E(const char* a_name)
{
    std::int64_t                          request = 0;
    const std::shared_ptr<Content_59bc40> content = FindContent_5889f0(a_name);
    if (content) {
        request = g_requester_591c70->RequestContent_5f6220(kRequestKind12E, a_name, content);
    }
    return request;
}

// Starts the request of the kind 0x12F for a content; 0 when there is no such content.
inline std::int64_t RequestContent12F(const char* a_name)
{
    std::int64_t                          request = 0;
    const std::shared_ptr<Content_59bc40> content = FindContent_5889f0(a_name);
    if (content) {
        request = g_requester_591c70->RequestContent_5f6220(kRequestKind12F, a_name, content);
    }
    return request;
}

// Answers the messages that ask for something about a content and reports a request that failed. False for any other message.
bool Function59b9c0(std::uint32_t a_message, const PtrRange_588f30* a_arguments)
{
    std::int64_t request;
    switch (a_message) {
    case kStart12D:
        request = Function59d3d0(a_arguments);
        break;
    case kStart12E:
        request = RequestContent12E(static_cast<const char*>(a_arguments->begin00[0]));
        break;
    case kStart12F:
        request = RequestContent12F(static_cast<const char*>(a_arguments->begin00[0]));
        break;
    default:
        return false;
    }

    if (request == kNoRequest && g_errorHandler3211178) {
        g_errorHandler3211178->OnError(kRequestFailed);
    }
    return true;
}
