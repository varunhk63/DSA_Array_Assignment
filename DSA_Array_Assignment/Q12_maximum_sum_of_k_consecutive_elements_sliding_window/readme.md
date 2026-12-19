# Q12: Maximum Sum of K Consecutive Elements - Sliding Window

## Problem
Find the maximum sum of any contiguous window of exactly K elements.

## Input format
N K, followed by N non-negative integers.

## Output format
Print the maximum window sum, or -1 if N is smaller than K.

## Files in this folder
- `question.txt` — problem statement and input/output specification.
- `input.txt` — sample input.
- `program.c` — complete standalone C program.
- `output.txt` — output from running the sample input.
- `submission.txt` — submission details and compile/run commands.
- `readme.md` — this explanation.

## Compile and run
```bash
gcc -std=c11 -Wall -Wextra program.c -o program
./program < input.txt
```

Input positions in Q03 are 1-based. Indices in Q07 (Two Sum) are 0-based. Q08 uses the secondary diagonal (top-right to bottom-left). Q06 interprets 'unique elements' as values that occur exactly once.
