// Source exposure: mixed (the pinned image listing; through the included headers, the sources named there).
// Code origin: adapted from this project's reconstruction of 0x139d300 (unmapped/support/FreeFunction_139d300), the same request with a number for the currency; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x139d100 WalletBalanceRequest_139d100::WalletBalanceRequest_139d100
// Adapted bodies: the constructor and MakePath139d100, from WalletBalanceRequest139d300 and MakePath139d300 in reconstruction/unmapped/support/FreeFunction_139d300 (this repository, CC0-1.0)
#include "WalletBalanceRequest_139d100.h"

// Builds the path, then sets the headers and the session.
WalletBalanceRequest_139d100::WalletBalanceRequest_139d100(std::shared_ptr<Session> a_session, const char* a_externalId,
    OptionalFlag a_globalWallet, RequestCallback<Reply139d050>&& a_callback) :
    WebRequest<Reply139d050>(kServiceStore, MakePath139d100(a_externalId, a_globalWallet).GetPath(), kMethodGet, std::move(a_callback), false, false)
{
    SetDefaultHeaders();
    SetSession(a_session, false);
    DoNothing13d4070();
}
