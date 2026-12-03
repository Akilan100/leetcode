# 1203. Sort Items by Groups Respecting Dependencies

- **Difficulty**: Hard
- **Language**: C++
- **Verdict**: Accepted (18/18 test cases passed)
- **Runtime**: 163ms (Beats 54.02%)
- **Memory**: 53.28
MB
- **Date**: 2026-12-03

## Visual Verification (Gemini 3.8 Flash High)
- **Stage 1 (Day Starter)**: PASS: The user profile avatar is signed in with the letter 'A' and the Monaco code editor is fully loaded with C++ syntax highlighted code.
- **Stage 2 (Test Cases)**: PASS. Both Case 1 and Case 2 show green checkmarks with an "Accepted" status and 0 ms runtime.
- **Stage 3 (Verdict)**: PASS: The submission shows a verified 'Accepted' verdict with 18/18 test cases passed and detailed runtime and memory metrics visible.

## Problem Summary
There are n items each belonging to zero or one of m groups where group[i] is the group that the i-th item belongs to and it's equal to -1 if the i-th item belongs to no group. The items and the groups are zero indexed. A group can have no item belonging to it.

Return a sorted list of the items such that:

The items that belong to the same group are next to each other in the sorted list.
There are some relations between these items where beforeItems[i] is a list containing all the items that should come before the i-th item in the sorted array (to the left of the i-th item).

Return any solution if there is more than one solution and return an empty list if there is no solution.

 

Original
C++
Example 1:

Input: n = 8, m = 2, group = [-1,-1,1,0,0,1,0,-1], beforeItems = [[],[6],[5],[6],[3,6],[],[],[]]
Output: [6,3,4,1,5,2,0,7]


Example 2:

Input: n = 8, m = 2, group = [-1,-1,1,0,0,1,0,-1], beforeItems = [[],[6],[5],[6],[3],[],[4],[]]
Output: []
Explanation: This is the same as examp...
