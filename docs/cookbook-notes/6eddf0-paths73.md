# 0x6eddf0 Obj6eddf0::Function6eddf0

<!-- tags: wall/register-schedule -->

- Function: 0x6eddf0 Obj6eddf0::Function6eddf0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 230/843 (aligned_matching_bytes)
- Attempts: 3

## What differed

The alarm level paths collapse into a single eligibility test and the resolved actor temporaries occupy different stack slots.

## Spellings tried that did not help

Tried a typed alarm package cast, retained reference helpers and a loop stopping on the first acceptable actor.

## Spelling that fixed it

Unsolved. The two observed level cases currently have identical effects, so a separate branch would need more evidence about the package semantics.
