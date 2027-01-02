# 0xdd4cc0 Objdd4cc0::Functiondd4cc0

<!-- tags: wall/register-schedule -->

- Function: 0xdd4cc0 Objdd4cc0::Functiondd4cc0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 806/956 (aligned_matching_bytes)
- Attempts: 5

## What differed

Both virtual member lookups load dispatch data later and the field refresh paths merge differently.

## Spellings tried that did not help

Factored script lookup, modeled the script interface as a base, and separated losing focus from switching fields.

## Spelling that fixed it

Unsolved. The script context accessor and the original boundary around the refresh operation may control scheduling.
