# 2086. Minimum Number of Food Buckets to Feed the Hamsters

- **Difficulty**: Medium
- **Language**: C++
- **Verdict**: Accepted (208/208 test cases passed)
- **Runtime**: 2
ms (Beats 78.52%)
- **Memory**: 13.06
MB
- **Date**: 2026-12-07

## Visual Verification (Hermes Codex GPT-6 Luna)
- **Stage 1 (Day Starter)**: PASS — The user avatar is logged in, and the Monaco code editor is loaded.
- **Stage 2 (Test Cases)**: PASS — The result shows Accepted, and Cases 1, 2, and 3 all have green checkmarks.
- **Stage 3 (Verdict)**: PASS — The official verdict is Accepted, with 208/208 test cases passed and submission details visible.

## Problem Summary
You are given a 0-indexed string hamsters where hamsters[i] is either:

'H' indicating that there is a hamster at index i, or
'.' indicating that index i is empty.

You will add some number of food buckets at the empty indices in order to feed the hamsters. A hamster can be fed if there is at least one food bucket to its left or to its right. More formally, a hamster at index i can be fed if you place a food bucket at index i - 1 and/or at index i + 1.

Return the minimum number of food buckets you should place at empty indices to feed all the hamsters or -1 if it is impossible to feed all of them.

 

Original
C++
Example 1:

Input: hamsters = "H..H"
Output: 2
Explanation: We place two food buckets at indices 1 and 2.
It can be shown that if we place only one food bucket, one of the hamsters will not be fed.


Example 2:

Input: hamsters = ".H.H."
Output: 1
Explanation: We place one food bucket at index 2.


Example 3:

Input: hamsters = ".HHH."
Output: -1
Explanation: If we place a f...
