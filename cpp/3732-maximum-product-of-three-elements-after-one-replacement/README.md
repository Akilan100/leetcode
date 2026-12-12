# 3732. Maximum Product of Three Elements After One Replacement

- **Difficulty**: Medium
- **Language**: C++
- **Verdict**: Accepted (821/821 test cases passed)
- **Runtime**: 54
ms (Beats 18.78%)
- **Memory**: 129.86
MB
- **Date**: 2026-12-12

## Visual Verification (Hermes Codex GPT-6 Luna)
- **Stage 1 (Day Starter)**: PASS — The profile avatar is visible, and the Monaco code editor is loaded.
- **Stage 2 (Test Cases)**: PASS — The submission is Accepted, and all three sample cases show green checkmarks.
- **Stage 3 (Verdict)**: PASS — The official verdict is Accepted, with 821/821 test cases passed and submission details visible.

## Problem Summary
You are given an integer array nums.

You must replace exactly one element in the array with any integer value in the range [-105, 105] (inclusive).

After performing this single replacement, determine the maximum possible product of any three elements at distinct indices from the modified array.

Return an integer denoting the maximum product achievable.

 

Original
C++
Example 1:

Input: nums = [-5,7,0]

Output: 3500000

Explanation:

Replacing 0 with -105 gives the array [-5, 7, -105], which has a product (-5) * 7 * (-105) = 3500000. The maximum product is 3500000.

Example 2:

Input: nums = [-4,-2,-1,-3]

Output: 1200000

Explanation:

Two ways to achieve the maximum product include:

[-4, -2, -3] → replace -2 with 105 → product = (-4) * 105 * (-3) = 1200000.
[-4, -1, -3] → replace -1 with 105 → product = (-4) * 105 * (-3) = 1200000.
The maximum product is 1200000.

Example 3:

Input: nums = [0,10,0]

Output: 0

Explanation:

There is no way to replace an element with another inte...
