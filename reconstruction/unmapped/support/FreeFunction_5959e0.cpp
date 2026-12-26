// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x5959e0 Function5959e0
// Adapted bodies: none
#include "FreeFunction_5959e0.h"

#include <cstring>

// Builds a request from the first non-empty text argument and dispatches it with a reply handler.
void Function5959e0(void* a_context, const ArgList_5959e0& a_args)
{
    (void)a_context;
    const char* const text = a_args.begin[0].text;
    if (text == nullptr || std::strlen(text) == 0) {
        return;
    }

    Request_5959e0 request;
    request.field00 = 1;
    request.field08 = g_playerId_5959e0;

    if (static_cast<std::size_t>(a_args.end - a_args.begin) > 1) {
        switch (a_args.begin[1].mode) {
        case 1:
            request.str38.Set(text, 0);
            break;
        default:
            request.str28.Set(text, 0);
            break;
        }
    } else {
        request.str28.Set(text, 0);
    }

    g_dispatcher_5959e0->Send(0x10, 0x10, request, &CallbackHost_5959e0::OnReply);
}
