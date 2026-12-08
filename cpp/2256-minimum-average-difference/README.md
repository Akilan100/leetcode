# 2256. Minimum Average Difference

- **Difficulty**: Medium
- **Language**: C++
- **Verdict**: Accepted (78/78 test cases passed)
- **Runtime**: 2
ms (Beats 88.14%)
- **Memory**: 82.38
MB
- **Date**: 2026-12-08

## Visual Verification (Hermes Codex GPT-6 Luna)
- **Stage 1 (Day Starter)**: PASS: The user is logged in (shown by the "A" profile avatar in the top-right corner) and the Monaco code editor is loaded with C++ starter code.
- **Stage 2 (Test Cases)**: PASS — Both sample test cases (Case 1 and Case 2) show green checkmarks and the Test Result status is Accepted.
- **Stage 3 (Verdict)**: PASS: The submission verdict is "Accepted" with 78 / 78 testcases passed, along with runtime (2 ms, beats 88.14%) and memory (82.38 MB) details visible behind the Daily Coding Challenge modal.

## Problem Summary
You are given a 0-indexed integer array nums of length n.

The average difference of the index i is the absolute difference between the average of the first i + 1 elements of nums and the average of the last n - i - 1 elements. Both averages should be rounded down to the nearest integer.

Return the index with the minimum average difference. If there are multiple such indices, return the smallest one.

Note:

The absolute difference of two numbers is the absolute value of their difference.
The average of n elements is the sum of the n elements divided (integer division) by n.
The average of 0 elements is considered to be 0.

 

Original
C++
Example 1:

Input: nums = [2,5,3,9,5,3]
Output: 3
Explanation:
- The average difference of index 0 is: |2 / 1 - (5 + 3 + 9 + 5 + 3) / 5| = |2 / 1 - 25 / 5| = |2 - 5| = 3.
- The average difference of index 1 is: |(2 + 5) / 2 - (3 + 9 + 5 + 3) / 4| = |7 / 2 - 20 / 4| = |3 - 5| = 2.
- The average difference of index 2 is: |(2 + 5 + 3) / 3 - (9 + 5 + 3)...
