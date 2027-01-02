// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd7afc0 GFxMovieDefImpl::BindTaskData::BindTaskData
// Adapted bodies: none.
#include "GFxMovieDefImpl_d7afc0.h"

// Starts with nothing bound. For a movie that is loaded already, the progress is taken from its data.
GFxMovieDefImpl::BindTaskData::BindTaskData(GMemoryHeap* a_bindHeap, GFxMovieDataDef* a_movieData, GFxMovieDefImpl* a_movie, std::uint32_t a_flags, bool a_loaded) :
    bindDataHeap(a_bindHeap),
    movieDataResource(a_movieData),
    unk20(a_movie),
    importData(a_bindHeap)
{
    importData.SetMovieDef(a_movie);
    unk28 = a_flags;
    hasError = false;
    loadingFrame = 0;
    bytesLoaded = 0;
    taskState = 0;
    TakeOver(updateSync, new GFxLoadUpdateSync());
    if (a_loaded) {
        loadingFrame = movieDataResource->GetLoadingFrame();
        bytesLoaded = movieDataResource->loadTaskData->movieInfo.totalBytes;
    }
}
