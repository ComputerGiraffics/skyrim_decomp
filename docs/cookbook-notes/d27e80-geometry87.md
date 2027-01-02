# 0xd27e80 Objd27e80::Functiond27e80

<!-- tags: wall/register-schedule -->

- Function: 0xd27e80 Objd27e80::Functiond27e80
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 187/914 (aligned_matching_bytes)
- Attempts: 3

## What differed

The invocation cleanup is a call and the script lookup temporaries occupy a smaller frame.

## Spellings tried that did not help

Used a stack of script values with scoped receiver and call objects, then separated character and object resolution.

## Spelling that fixed it

Unsolved. The function and frame pointers may have independent ownership helpers that inline more easily.
