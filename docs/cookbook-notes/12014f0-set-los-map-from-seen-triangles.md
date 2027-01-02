# 0x12014f0 BSPathingLOSGrid::SetLOSMapFromSeenTriangles

<!-- tags: wall/register-schedule, construct/loop, sibling/fo4 -->

- Function: 0x12014f0 BSPathingLOSGrid::SetLOSMapFromSeenTriangles
- Label: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
- Outcome: fixed
- Cause: register-allocation
- Best score: 358/358
- Attempts: about 14 forms in the earlier give-up records; the later session started from the sibling's structure

## What differed

Only the register that holds the start of the cell array.

## Spellings tried that did not help

- Other forms of the access to a cell: an accessor, a local cell, a local pointer, a reference.
- `do` and `while` loops over the cells.
- `std::min` for the number of values to copy.

## Spelling that fixed it

Follow the Fallout 4 sibling (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_c_f4.cpp:7): an indexed loop
over the cells that skips a cell with `continue` at each of three tests, and the smaller of the two counts in a local.

```cpp
BSPathingLOSGridCell* cell = cells[i];
std::uint8_t* visibility = a_losMap->GetArrayForNavMesh(cell->navmeshInfo->navMeshID);
if (!visibility) {
    continue;
}
```
