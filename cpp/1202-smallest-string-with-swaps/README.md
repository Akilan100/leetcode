# 1202. Smallest String With Swaps

- **Difficulty**: Medium
- **Language**: C++
- **Verdict**: Accepted (36/36 test cases passed)
- **Runtime**: 138ms (Beats 91.91%)
- **Memory**: 53.78
MB
- **Date**: 2026-12-02

## Visual Verification (Gemini 3.8 Flash High)
- **Stage 1 (Day Starter)**: PASS. The user profile avatar is visible in the top-right corner, and the Monaco code editor is fully loaded with C++ code visible on the right side.
- **Stage 2 (Test Cases)**: PASS. All sample test cases passed successfully with green checkmarks and an Accepted status in 0 ms.
- **Stage 3 (Verdict)**: PASS

The submission clearly shows "Accepted" with "36 / 36 testcases passed" and runtime/memory details visible on the left panel.

## Problem Summary
You are given a string s, and an array of pairs of indices in the string pairs where pairs[i] = [a, b] indicates 2 indices(0-indexed) of the string.

You can swap the characters at any pair of indices in the given pairs any number of times.

Return the lexicographically smallest string that s can be changed to after using the swaps.

 

Original
C++
Example 1:

Input: s = "dcab", pairs = [[0,3],[1,2]]
Output: "bacd"
Explaination: 
Swap s[0] and s[3], s = "bcad"
Swap s[1] and s[2], s = "bacd"


Example 2:

Input: s = "dcab", pairs = [[0,3],[1,2],[0,2]]
Output: "abcd"
Explaination: 
Swap s[0] and s[3], s = "bcad"
Swap s[0] and s[2], s = "acbd"
Swap s[1] and s[2], s = "abcd"

Example 3:

Input: s = "cba", pairs = [[0,1],[1,2]]
Output: "abc"
Explaination: 
Swap s[0] and s[1], s = "bca"
Swap s[1] and s[2], s = "bac"
Swap s[0] and s[1], s = "abc"


 

Constraints:

1 <= s.length <= 10^5
0 <= pairs.length <= 10^5
0 <= pairs[i][0], pairs[i][1] < s.length
s only contains lower case English lett...
