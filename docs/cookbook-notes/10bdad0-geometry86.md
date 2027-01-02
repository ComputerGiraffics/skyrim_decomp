# 0x10bdad0 bhkLiquidAction::~bhkLiquidAction

<!-- tags: abi/exception -->

- Function: 0x10bdad0 bhkLiquidAction::~bhkLiquidAction
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: unsolved
- Cause: other
- Best score: 602/787 (aligned_matching_bytes)
- Attempts: 6

## What differed

The body size and exception cleanup agree but the live values during removal use different registers.

## Spellings tried that did not help

Used the shared liquid action class, split the list search from removal and released storage through the memory manager.

## Spelling that fixed it

Unsolved. A container erase helper may keep a cursor alive across the search and deallocation.
