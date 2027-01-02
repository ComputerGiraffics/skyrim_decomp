# 0xe36770 Obje36770::Functione36770

<!-- tags: wall/register-schedule -->

- Function: 0xe36770 Obje36770::Functione36770
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 512/528 (aligned_matching_bytes)
- Attempts: 4

## What differed

The length matches with a by-value style. The hash sum and the staging of the value for insertion use different temporaries.

## Spellings tried that did not help

Reused GString and the paired text formats. Tried a key setter and binding the style by value and by reference.

## Spelling that fixed it

Unsolved. The hash functor may take the whole selector key, and insertion may build a reference pair in a separate wrapper.
