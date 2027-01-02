# 0x8ab2d0 Obj8ab2d0::Function8ab2d0

<!-- tags: wall/register-schedule -->

- Function: 0x8ab2d0 Obj8ab2d0::Function8ab2d0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 193/852 (aligned_matching_bytes)
- Attempts: 3

## What differed

The task lookup and candidate selection use a smaller frame and save the actor pointer differently during action replacement.

## Spellings tried that did not help

Tried separate candidate checks, a common radius helper and one shared fallback when there is no related target.

## Spelling that fixed it

Unsolved. The temporary holder for direct and resolved actors may require a separate lifetime across the calls that select a target.
