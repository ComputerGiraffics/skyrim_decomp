// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xe6caa0 GImageInfo::OnChange
// Adapted bodies: none
#include "GImageInfo_e6caa0.h"

// Lets go of the texture when its renderer goes away, and also when its data is lost and there is no image to fill it from again.
void GImageInfo::OnChange(GRenderer*, EventType a_changeType)
{
    if (texture && a_changeType == EventType::kRendererReleased) {
        texture->RemoveChangeHandler(this);
        texture = nullptr;
    }
    if (texture && a_changeType == EventType::kDataLost && !image) {
        texture->RemoveChangeHandler(this);
        texture = nullptr;
    }
}
