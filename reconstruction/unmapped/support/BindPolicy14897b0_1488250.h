// Source exposure: mixed (the pinned image listing; declarations of the included merged headers; sibling decompilation code through BSTSmallSharedArray_148bf20.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ClearScripts_1488250, a_scripts, scripts: GUESS(low)
// BindPolicy14897b0, BoundTable14897b0, BoundScripts14897b0: from BindPolicy14897b0.h, labelled there
#pragma once

#include "BindPolicy14897b0.h"

// Clears the scripts of an entry through a copy; guess: so that a script that the entry holds alone lives until that is done.
struct ClearScripts_1488250
{
    void operator()(void**, BoundScripts14897b0* a_scripts) const
    {
        BoundScripts14897b0 scripts(*a_scripts);
        scripts.Clear();
    }
};

// compared: 0x1488250 BindPolicy14897b0::~BindPolicy14897b0, declared in BindPolicy14897b0.h
