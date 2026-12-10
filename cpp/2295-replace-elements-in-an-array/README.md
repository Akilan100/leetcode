# 2295. Replace Elements in an Array

- **Difficulty**: Medium
- **Language**: C++
- **Verdict**: Accepted (80/80 test cases passed)
- **Runtime**: 87
ms (Beats 83.01%)
- **Memory**: 130.71
MB
- **Date**: 2026-12-10

## Visual Verification (Hermes Codex GPT-6 Luna)
- **Stage 1 (Day Starter)**: PASS: The user is logged in (indicated by the "A" profile avatar in the top right) and the Monaco code editor is loaded with the C++ solution template.
- **Stage 2 (Test Cases)**: PASS: The Test Result panel shows an Accepted status (Runtime: 0 ms) with green checkmarks on both Case 1 and Case 2.
- **Stage 3 (Verdict)**: PASS — The dimmed background clearly shows an "Accepted" verdict with "80 / 80 testcases passed", along with submission timestamp, runtime (87 ms), and memory (130.71 MB) details.

## Problem Summary
You are given a 0-indexed array nums that consists of n distinct positive integers. Apply m operations to this array, where in the ith operation you replace the number operations[i][0] with operations[i][1].

It is guaranteed that in the ith operation:

operations[i][0] exists in nums.
operations[i][1] does not exist in nums.

Return the array obtained after applying all the operations.

 

Original
C++
Example 1:

Input: nums = [1,2,4,6], operations = [[1,3],[4,7],[6,1]]
Output: [3,2,7,1]
Explanation: We perform the following operations on nums:
- Replace the number 1 with 3. nums becomes [3,2,4,6].
- Replace the number 4 with 7. nums becomes [3,2,7,6].
- Replace the number 6 with 1. nums becomes [3,2,7,1].
We return the final array [3,2,7,1].


Example 2:

Input: nums = [1,2], operations = [[1,3],[2,1],[3,2]]
Output: [2,1]
Explanation: We perform the following operations to nums:
- Replace the number 1 with 3. nums becomes [3,2].
- Replace the number 2 with 1. nums becomes [3,1].
- R...
