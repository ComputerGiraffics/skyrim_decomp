# 0x10f4610 Obj10f4610::Function10f4610

<!-- tags: wall/inlining -->

- Function: 0x10f4610 Obj10f4610::Function10f4610
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 263/387 (aligned_matching_bytes)
- Attempts: 4

## What differed

The error stream occupies a separate slot from the extent vector. The absolute mask is folded into the reciprocal calculation.

## Spellings tried that did not help

Reused the hull diagnostics and largest-axis helper, switched the extent and matrix declarations and extracted the extent lookup.

## Spelling that fixed it

Unsolved. The lifetime of the aligned extent when the stream goes out of scope may depend on the basis getter's return type.
