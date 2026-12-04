# 3884. First Matching Character From Both Ends

- **Difficulty**: Easy
- **Language**: C++
- **Verdict**: Accepted (673/673 test cases passed)
- **Runtime**: 0
ms (Beats 100.00%)
- **Memory**: 8.91
MB
- **Date**: 2026-12-04

## Visual Verification (Gemini 3.8 Flash High)
- **Stage 1 (Day Starter)**: PASS: The user profile avatar is visible in the top right, and the Monaco code editor is fully loaded with C++ code.
- **Stage 2 (Test Cases)**: PASS: All test cases passed with green checkmarks and the status shows "Accepted".
- **Stage 3 (Verdict)**: PASS. The submission was 'Accepted' with all 673 test cases passed and submission details visible in the background.

## Problem Summary
You are given a string s of length n consisting of lowercase English letters.

Return the smallest index i such that s[i] == s[n - i - 1].

If no such index exists, return -1.

 

Original
C++
Example 1:

Input: s = "abcacbd"

Output: 1

Explanation:

At index i = 1, s[1] and s[5] are both 'b'.

No smaller index satisfies the condition, so the answer is 1.

Example 2:

Input: s = "abc"

Output: 1

Explanation:

​​​​​​​At index i = 1, the two compared positions coincide, so both characters are 'b'.

No smaller index satisfies the condition, so the answer is 1.

Example 3:

Input: s = "abcdab"

Output: -1

Explanation:

​​​​​​​For every index i, the characters at positions i and n - i - 1 are different.

Therefore, no valid index exists, so the answer is -1.

 

Constraints:

1 <= n == s.length <= 100
s consists of lowercase English letters....
