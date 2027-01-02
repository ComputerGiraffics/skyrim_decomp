# 0x11ca920 Obj11ca920::Function11ca920

<!-- tags: abi/exception -->

- Function: 0x11ca920 Obj11ca920::Function11ca920
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 804/804 (aligned_matching_bytes)
- Attempts: 6

## What differed

All 804 code bytes align with explicit point initialization but the exception map has an additional state near the end of the read guard.

## Spellings tried that did not help

Tried a shared read guard, angle wrapping by reference, explicit point components and a scoped smart pointer for the turn request.

## Spelling that fixed it

Unsolved. The request may be passed through a helper whose cleanup shares the lock scope instead of adding a separate lifetime.
