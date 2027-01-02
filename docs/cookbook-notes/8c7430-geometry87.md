# 0x8c7430 Obj8c7430::Function8c7430

<!-- tags: wall/register-schedule -->

- Function: 0x8c7430 Obj8c7430::Function8c7430
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 494/877 (aligned_matching_bytes)
- Attempts: 3

## What differed

The conditional now cleans up both types of lock data, but the actor lookup and temporary policy objects use different stack slots.

## Spellings tried that did not help

Tried a shared search grid, actor handle resolution and conditional lock data with a separate smart pointer conversion on each path.

## Spelling that fixed it

Unsolved. The combat context may return a combined handle and direct pointer with the actor reference kept in a separate owner.
