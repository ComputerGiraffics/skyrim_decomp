# 0xba2790 Objba2790::Functionba2790

<!-- tags: wall/register-schedule -->

- Function: 0xba2790 Objba2790::Functionba2790
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 442/565 (aligned_matching_bytes)
- Attempts: 4

## What differed

The scalar parts of the rotations use opposite registers and their products are scheduled in a different order.

## Spellings tried that did not help

Used the shared body and impulse helper, a quaternion product helper, and separate vector and scalar products.

## Spelling that fixed it

Unsolved. The shape of the inline quaternion multiply may affect the lifetimes of the two scalar terms.
