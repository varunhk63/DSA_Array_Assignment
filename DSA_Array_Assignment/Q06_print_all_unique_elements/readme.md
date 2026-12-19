# Q06: Print All Unique Elements

## Problem
Print elements that occur exactly once in the array, preserving their original order.

## Input format
N, followed by N integers.

## Output format
Print all values whose frequency is exactly one. Print -1 if none exist.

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
