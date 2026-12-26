// Source exposure: mixed (names and declarations of the sibling decompilation through the included header; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: CacheDriveTask_eda0f0::CopyStream.
// SyncFunctor_eda370, source, size: GUESS(low)
// CacheDriveTask_eda0f0, CopyStream, StreamView_eda0f0: from bssystem/CacheDriveTask_eda0f0.h, labelled there
#pragma once

#include <cstdint>

#include "CacheDriveTask_eda0f0.h"

// A source read synchronously and its size.
class SyncFunctor_eda370
{
public:
    BSTSmartPointer<StreamView_eda0f0> source;  // 00
    std::uint64_t                      size;    // 08
};
