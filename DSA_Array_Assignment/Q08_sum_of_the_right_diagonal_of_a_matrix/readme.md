# Q08: Sum of the Right Diagonal of a Matrix

## Problem
Find the sum of the secondary (right-to-left) diagonal of an N by N square matrix.

## Input format
N (1 to 100), followed by N*N integers row by row.

## Output format
Print the sum of elements at positions matrix[i][N-1-i].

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
