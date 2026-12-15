// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x93c080 HUDNotifications::~HUDNotifications
// CI hash: 0x93c080 ??_GHUDNotifications@@UEAAPEAXI@Z
// Adapted bodies: none known. The origin check reports GFxValue::~GFxValue as similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GFxValue.cpp:551; GFxValue::ReleaseManagedValue as similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GFxValue.cpp:1008 (MIT); nothing was adapted from them.
#include "HUDNotifications_93c080.h"

// Not compared: defined so that the compiler emits the vftable and, beside it, the
// deleting destructor that is compared (cookbook rule 14).
HUDNotifications::HUDNotifications()
{
}
