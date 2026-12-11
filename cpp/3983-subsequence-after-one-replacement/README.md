# 3983. Subsequence After One Replacement

- **Difficulty**: Medium
- **Language**: C++
- **Verdict**: Accepted (1000/1000 test cases passed)
- **Runtime**: 35
ms (Beats 22.94%)
- **Memory**: 45.87
MB
- **Date**: 2026-12-11

## Visual Verification (Hermes Codex GPT-6 Luna)
- **Stage 1 (Day Starter)**: PASS — The profile avatar indicates a logged-in user, and the Monaco code editor is loaded.
- **Stage 2 (Test Cases)**: PASS — The test result shows Accepted, with green checkmarks for Cases 1 and 2.
- **Stage 3 (Verdict)**: PASS — The official verdict is Accepted, with 1000/1000 test cases passed and runtime and memory details visible.

## Problem Summary
You are given two strings s and t consisting of lowercase English letters.

You may choose at most one index in s and replace the character at that index with any lowercase English letter.

Return true if it is possible to make s a subsequence of t; otherwise, return false.

 

Original
C++
Example 1:

Input: s = "cat", t = "chat"

Output: true

Explanation:

Replace s[1] from 'a' to 'h'. The resulting string is "cht".
"cht" is a subsequence of "chat" because we can match 'c', 'h', and 't' in order.

Example 2:

Input: s = "plane", t = "apple"

Output: false

Explanation:

The characters 'p', 'l', and 'e' can be matched in t, but the remaining characters cannot be matched while preserving the required order.
Even after replacing any one character in s, it is impossible to make s a subsequence of t.

 

Constraints:

1 <= s.length, t.length <= 105
s and t consist only of lowercase English letters....
