# CE101 — LeetCode 121

**Student:** Yiğit Efe Özdemir  
**GitHub repository:** https://github.com/EfeOzdemir06/ce101-leetcode-121

Problem: [LeetCode 121 — Best Time to Buy and Sell Stock](https://leetcode.com/problems/best-time-to-buy-and-sell-stock/)

## Files
- `original.c`: starter program from the assignment handout.
- `optimized_time.c`: one-pass implementation with O(n) time and O(1) auxiliary space.
- `optimized_space.c`: the same one-pass implementation under the required space-optimization filename; it already uses O(1) auxiliary space, so no asymptotically smaller auxiliary-space complexity is possible.
- `report.pdf`: answers to Questions 1–5 and complexity comparison.
- `screenshots/`: genuine screenshots captured from the student's own Mac showing terminal compile/run commands and outputs. Do not use illustrative or mock images as evidence.

## Compile and run on macOS (Apple Clang)
```sh
clang original.c -o original
./original

clang optimized_time.c -o optimized_time
./optimized_time

clang optimized_space.c -o optimized_space
./optimized_space
```

## Observed test outputs
The original program prints:
```text
Test 1: 5
Test 2: 0
```

The optimized programs print the same two results and also test edge cases:
```text
Test 1: 5
Test 2: 0
Edge case (one price): 0
Two prices: 2
Illustrative example: 2
```

## Complexity
| Version | Time | Auxiliary space |
|---|---:|---:|
| Original | O(n^2) | O(n) |
| One-pass optimized | O(n) | O(1) |

Before final submission, ensure `screenshots/` contains genuine terminal evidence from your own run.
