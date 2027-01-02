# 0x12fea40 OnlineServiceClient::OnStarted

<!-- tags: wall/inlining, wall/register-schedule -->

- Function: 0x12fea40 OnlineServiceClient::OnStarted
- Label: GUESS(low)
- Outcome: fixed
- Cause: inlining
- Best score: 625/625
- Attempts: two earlier give-up records; the later session started from the merged 0x12fd7a0

## What differed

Which temporary storage the compiler chose for the callback and the result of the request.

## Spellings tried that did not help

- Getters and other argument types.
- Other lifetimes of the callback.
- Helpers that send the request.

## Spelling that fixed it

The function is the merged 0x12fd7a0 with two steps in front: it sets the state of the client and writes a log line. Move the
body of 0x12fd7a0 into an inline helper, `SendProductReport`, and call it from both functions. The log line follows the merged
0x1306ce0.

```cpp
state = ClientState::kStarted;
LogProgress(g_startLogText);
SendProductReport();
```
