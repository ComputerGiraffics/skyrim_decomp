# 0xe5da80 Obje5da80::Functione5da80

<!-- tags: wall/inlining -->

- Function: 0xe5da80 Obje5da80::Functione5da80
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 1016/1044 (aligned_matching_bytes)
- Attempts: 4

## What differed

Nesting the version 13 check under version 9 fixed the branch. The size matches and the remaining difference is the order of two terms in the key calculation.

## Spellings tried that did not help

Loaded the item array and versioned records with Stream_e5f040. Used GPtr adoption and the shared GHash with a 64-bit key.

## Spelling that fixed it

Unsolved. Keeping the shared fixed-size hash leaves term ordering to the compiler. Separating the record reader and naming the owned reference did not change it.
