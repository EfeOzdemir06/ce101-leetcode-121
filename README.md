# CE101 — LeetCode 121

Problem: [LeetCode 121 — Best Time to Buy and Sell Stock](https://leetcode.com/problems/best-time-to-buy-and-sell-stock/)

## Files
- `original.c`: the starter program from the assignment handout.
- `optimized_time.c`: one-pass O(n) time, O(1) auxiliary-space implementation.
- `optimized_space.c`: same one-pass implementation, also O(1) auxiliary space.
- `report.pdf`: answers to Questions 1–5 and complexity comparison.
- `screenshots/`: compiler and test output evidence.

## Compile and run
```sh
gcc -std=c99 -Wall -Wextra original.c -o original
./original

gcc -std=c99 -Wall -Wextra optimized_time.c -o optimized_time
./optimized_time
```

## Expected starter output
```text
Test 1: 5
Test 2: 0
```

## Complexity
| Version | Time | Auxiliary space |
|---|---:|---:|
| Original | O(n^2) | O(n) |
| One-pass optimized | O(n) | O(1) |

Before submission, replace the name and student-ID placeholders in `report.pdf`, add your public GitHub URL, and verify the repository is accessible to your instructor.
