// Source exposure: mixed (the image's run-time type information and CrashLogger PDB names, community headers, sibling sources and 2013 map names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x12be910 BSPlatform::ContentClient::Function12be910
// CI hash: 0x12be910 ?Function12be910@ContentClient@BSPlatform@@QEAA_KIV?$function@$$A6AXW4BNetResult@BSPlatform@@_KAEBV?$BSTArray@VBSUserContent@BSPlatform@@VBSTArrayHeapAllocator@@@@@Z@std@@@Z
// Adapted bodies: none
#include "ContentClient_12be910.h"

// Sends the request to the second source, or to the first one when there is no second. Returns the number of the request, or -1 when nothing was sent.
std::uint64_t BSPlatform::ContentClient::Function12be910(std::uint32_t a_arg, ContentCallback a_callback)
{
    std::uint64_t request = static_cast<std::uint64_t>(-1);
    if (IsReady()) {
        if (ContentSource* const second = GetSource(1)) {
            request = second->RequestContent(a_arg, a_callback);
        } else if (ContentSource* const first = GetSource(0)) {
            request = first->RequestContent(a_arg, a_callback);
        }
    }
    return request;
}
