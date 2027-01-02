// Source exposure: mixed (the sibling decompilation; the pinned image listing; the sources of the included header).
// Code origin: adapted from the sibling decompilation; adapted bodies: State::UpdateAllPreviousFrameCameraData.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x101ca60 State::UpdateAllPreviousFrameCameraData
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d20000_3_o2.cpp:455
// Adapted bodies: State::UpdateAllPreviousFrameCameraData, from src/f4staging/f4blk_141d20000_3_o2.cpp:455 of momusdigital/f4_decomp@ac7151ed (CC0-1.0); the step for one camera is that of the merged unmapped/support/CameraHistory101ec30_101ec30.cpp (this project)
#include "State_101ca60.h"

// The current matrix and position of every camera become the previous ones, and the next ones the current ones.
void State::UpdateAllPreviousFrameCameraData()
{
    for (CameraStateData& camera : cameraStates) {
        camera.previousMatrix = camera.currentMatrix;
        camera.currentMatrix = camera.nextMatrix;
        camera.previousPosition = camera.currentPosition;
        camera.currentPosition = camera.nextPosition;
    }
}
