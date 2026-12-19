# 1961. Check If String Is a Prefix of Array

- **Difficulty**: Easy
- **Language**: C++
- **Verdict**: Accepted (349/349 test cases passed)
- **Runtime**: 1
ms (Beats 29.59%)
- **Memory**: 16.81
MB
- **Date**: 2026-12-19

## Visual Verification (Hermes Codex GPT-6 Luna)
- **Stage 1 (Day Starter)**: PASS — The profile avatar is visible, and the Monaco code editor is loaded.
- **Stage 2 (Test Cases)**: PASS — The submission shows Accepted, and both sample cases have green checkmarks.
- **Stage 3 (Verdict)**: PASS — The official verdict is Accepted, with 349/349 test cases passed and submission details visible.

## Problem Summary
Given a string s and an array of strings words, determine whether s is a prefix string of words.

A string s is a prefix string of words if s can be made by concatenating the first k strings in words for some positive k no larger than words.length.

Return true if s is a prefix string of words, or false otherwise.

 

Original
C++
Example 1:

Input: s = "iloveleetcode", words = ["i","love","leetcode","apples"]
Output: true
Explanation:
s can be made by concatenating "i", "love", and "leetcode" together.


Example 2:

Input: s = "iloveleetcode", words = ["apples","i","love","leetcode"]
Output: false
Explanation:
It is impossible to make s using a prefix of arr.

 

Constraints:

1 <= words.length <= 100
1 <= words[i].length <= 20
1 <= s.length <= 1000
words[i] and s consist of only lowercase English letters....
