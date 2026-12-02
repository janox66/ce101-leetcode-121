# CE101 - LeetCode 121: Best Time to Buy and Sell Stock

**Student:** [YOUR NAME] - **ID:** [YOUR STUDENT ID]
**Course:** CE101 Algorithms and Computer Programming I, Fall 2026
**Problem:** https://leetcode.com/problems/best-time-to-buy-and-sell-stock/

Given daily stock prices, find the largest profit from one buy followed by a later sell (0 if no profit is possible).

## Files
| File | Description |
|---|---|
| `original.c` | Starter program, O(n^2) time, O(n) extra space |
| `optimized_time.c` | One-pass solution, O(n) time, O(1) extra space |
| `optimized_space.c` | Same one-pass algorithm; already uses the minimum extra space, O(1) |
| `test_compare.c` | Checks the one-pass version against the original on random arrays and measures timing |
| `report.pdf` | Written report (answers to Questions 1-5, traces, tables, AI disclosure) |
| `screenshots/` | `test_original.png`, `extra_tests.png` |

## Compile and run (GCC, C99)
```
gcc -std=c99 -Wall -Wextra original.c -o original
./original

gcc -std=c99 -Wall -Wextra optimized_time.c -o optimized_time
./optimized_time

gcc -std=c99 -Wall -Wextra optimized_space.c -o optimized_space
./optimized_space
```
On Windows run `original.exe` instead of `./original`.

## Tests and expected output
`original.c`: `Test 1: 5`, `Test 2: 0` (inputs `{7,1,5,3,6,4}` and `{7,6,4,3,1}`).

`optimized_time.c` / `optimized_space.c`: the same two tests plus `{2,4,1}` -> 2, `{5}` -> 0 (edge case: one price), `{3,3,3}` -> 0 (edge case: equal prices).

## AI use
Claude (Anthropic) was used as a learning and drafting assistant. See the AI-use disclosure in `report.pdf`.
