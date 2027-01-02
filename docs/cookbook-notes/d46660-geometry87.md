# 0xd46660 Objd46660::Functiond46660

<!-- tags: construct/loop -->

- Function: 0xd46660 Objd46660::Functiond46660
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 863/957 (aligned_matching_bytes)
- Attempts: 6

## What differed

At equal length the display loop exchanges the registers for the character and the filter.

## Spellings tried that did not help

Used stack protection, cached the initial renderer, reordered transform resets and factored texture ownership.

## Spelling that fixed it

Unsolved. The lifetime of the filter pointer across the visibility and display calls may depend on the character accessor.
