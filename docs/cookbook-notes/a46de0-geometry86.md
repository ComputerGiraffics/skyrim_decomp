# 0xa46de0 Obja46de0::Functiona46de0

<!-- tags: construct/loop -->

- Function: 0xa46de0 Obja46de0::Functiona46de0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 622/910 (aligned_matching_bytes)
- Attempts: 6

## What differed

The selected actor and the position used by the placement loop stay in different temporaries.

## Spellings tried that did not help

Split leveled actor selection from placement and tried a signed placement count with the shared delay functor and actor.

## Spelling that fixed it

Unsolved. A common placement helper may own the position and rotation instead of receiving independent locals.
