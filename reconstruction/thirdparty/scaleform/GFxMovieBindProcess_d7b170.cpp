// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd7b170 GFxMovieBindProcess::GFxMovieBindProcess
// Adapted bodies: none.
#include "GFxMovieBindProcess_d7b170.h"

// Takes over what the binding of the movie works on. A movie that is not stripped also gets a packer for its images and
// an empty set, if the loader has settings for packing images.
GFxMovieBindProcess::GFxMovieBindProcess(GFxLoadStates* a_loadStates, GFxMovieDefImpl* a_movie, GFxMovieDef* a_importingMovie) :
    GFxLoaderTask(a_loadStates, TaskId::kMovieBind),
    unk20(0),
    unk28(GFxResourceID::kDynFontImage),
    bindTaskData(a_movie->bindTaskData),
    importingMovie(a_importingMovie)
{
    movieData = static_cast<GFxMovieDataDef*>(bindTaskData->movieDataResource);
    stripped = movieData->IsStripped();

    GFxImagePackParamsBase* const packParams = a_loadStates->movieBindStates->imagePackerParams.get();
    if (packParams && !stripped) {
        BindImageInfo info;
        info.renderConfig = a_loadStates->renderConfig.get();
        info.log = a_loadStates->log.get();
        info.loadsOnThread = a_loadStates->LoadsOnThread();
        info.heap = a_movie->GetBindDataHeap();
        TakeOver(imagePacker, packParams->Begin(&unk28, a_loadStates->movieBindStates->imageCreator.get(), &info));
        imagePacker->SetBindData(bindTaskData.get());
        unk58 = new BindValueSet();
    } else {
        unk58 = nullptr;
    }
}
