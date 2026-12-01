# 1201. Ugly Number III

- **Difficulty**: Medium
- **Language**: C++
- **Verdict**: Accepted (53/53 test cases passed)
- **Runtime**: 1425ms (Beats 100.00%)
- **Memory**: 7.89
MB
- **Date**: 2026-12-01

## Visual Verification (Gemini 3.8 Flash High)
- **Stage 1 (Day Starter)**: PASS. The user profile avatar is visible in the top-right corner, and the Monaco code editor is successfully loaded on the right side.
- **Stage 2 (Test Cases)**: PASS. All sample test cases passed with green checkmarks and an Accepted status.
- **Stage 3 (Verdict)**: PASS: The submission shows 'Accepted' with all 53/53 test cases passed and execution details fully visible.

## Problem Summary
An ugly number is a positive integer that is divisible by a, b, or c.

Given four integers n, a, b, and c, return the nth ugly number.

 

Original
C++
Example 1:

Input: n = 3, a = 2, b = 3, c = 5
Output: 4
Explanation: The ugly numbers are 2, 3, 4, 5, 6, 8, 9, 10... The 3rd is 4.


Example 2:

Input: n = 4, a = 2, b = 3, c = 4
Output: 6
Explanation: The ugly numbers are 2, 3, 4, 6, 8, 9, 10, 12... The 4th is 6.


Example 3:

Input: n = 5, a = 2, b = 11, c = 13
Output: 10
Explanation: The ugly numbers are 2, 4, 6, 8, 10, 11, 12, 13... The 5th is 10.


 

Constraints:

1 <= n, a, b, c <= 109
1 <= a * b * c <= 1018
It is guaranteed that the result will be in range [1, 2 * 109]....
