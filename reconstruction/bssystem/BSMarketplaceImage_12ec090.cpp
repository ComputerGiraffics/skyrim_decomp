// Source exposure: mixed (the pinned image and RTTI, declarations through BSMarketplaceImage_12ebc50.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x12ec090 BSPlatform::BSMarketplaceImage::Unk06
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "BSMarketplaceImage_12ec090.h"

void BSPlatform::BSMarketplaceImage::Unk06()
{
    BSBNETImage::Unk06();
    // literal: OBSERVED; empty string
    secondText.Set("");
    firstText = secondText;
}
