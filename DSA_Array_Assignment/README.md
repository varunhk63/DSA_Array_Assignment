# DSA Array Assignments in C

This package contains 13 standalone C solutions. Every question folder includes the six requested files:
`question.txt`, `input.txt`, `program.c`, `output.txt`, `submission.txt`, and `readme.md`.

## Questions
1. Remove Duplicate Elements in an Array
2. Second Largest and Second Smallest
3. Insert and Delete at Given Positions
4. Frequency of Each Element
5. Left and Right Rotate an Array
6. Print All Unique Elements
7. Two Sum - Return Indices
8. Sum of the Right Diagonal of a Matrix
9. Maximum Subarray Sum - Kadane's Algorithm
10. Reverse an Array - Two Pointers
11. Majority Element - Boyer-Moore Voting
12. Maximum Sum of K Consecutive Elements - Sliding Window
13. Sort an Array - Bubble Sort

## Compile and run
Open a question folder in a terminal:

```bash
gcc -std=c11 -Wall -Wextra program.c -o program
./program < input.txt
```

On Windows with MinGW, use `program.exe < input.txt` after compiling to `program.exe`.

## Interpretation notes
- Q01 removes repeated values while keeping the first occurrence order.
- Q02 prints second-smallest then second-largest distinct values; prints `-1` for a side if fewer than two distinct values exist.
- Q03 uses 1-based insertion and deletion positions. Input order: N, array, value and insertion position, deletion position.
- Q04 prints each value and its count, in first-occurrence order.
- Q05 input includes K; both rotations use K modulo N.
- Q06 treats "unique elements" as values appearing exactly once; prints `-1` if there are none.
- Q07 prints the two 0-based indices.
- Q08 interprets "right diagonal" as the secondary diagonal from top-right to bottom-left.
- Q09 uses Kadane's algorithm and supports all-negative arrays.
- Q10 reverses the array in place.
- Q11 verifies the Boyer-Moore candidate before printing it.
- Q12 prints -1 if N is smaller than K.
- Q13 uses bubble sort with an early-exit optimization.

The examples are representative sample cases. Add your own tests before submitting. Fill in the student details in each `submission.txt`.
