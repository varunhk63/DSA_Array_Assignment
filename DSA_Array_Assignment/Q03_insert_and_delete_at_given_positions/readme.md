# Q03: Insert and Delete at Given Positions

## Problem
Read an array, insert a value at a 1-based position, print the updated array, then delete the element at a 1-based position in that updated array and print again.

## Input format
N; N integers; value_to_insert insert_position; delete_position. Positions are 1-based.

## Output format
Print the array after insertion, then after deletion, on separate lines.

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
