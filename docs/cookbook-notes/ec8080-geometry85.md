# 0xec8080 Objec8080::Functionec8080

<!-- tags: abi/exception -->

- Function: 0xec8080 Objec8080::Functionec8080
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 671/720 (aligned_matching_bytes)
- Attempts: 6

## What differed

The closest version has the expected length but packs the size flags differently and releases the previous stream in a different cleanup state.

## Spellings tried that did not help

Tried a typed cursor, separate stream and archive ownership, and an entry wrapper for insertion into the resource index.

## Spelling that fixed it

Unsolved. The cursor's active record may have distinct stream and archive destructors. The temporary tree entry also has a pointer-clearing cleanup.
