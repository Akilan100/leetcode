# 2301. Match Substring After Replacement

- **Difficulty**: Hard
- **Language**: C++
- **Verdict**: Accepted (117/117 test cases passed)
- **Runtime**: 14
ms (Beats 98.80%)
- **Memory**: 20.53
MB
- **Date**: 2026-12-09

## Visual Verification (Hermes Codex GPT-6 Luna)
- **Stage 1 (Day Starter)**: PASS: The user is logged in (indicated by the "A" profile avatar in the top-right header) and the Monaco code editor is loaded with the C++ solution template.
- **Stage 2 (Test Cases)**: PASS — All three sample test cases (Case 1, Case 2, and Case 3) show green checkmarks with an Accepted status (Runtime: 0 ms).
- **Stage 3 (Verdict)**: PASS: The submission verdict is "Accepted" with 117 / 117 testcases passed and runtime (14 ms, Beats 98.80%) and memory (20.53 MB) details visible behind the Daily Coding Challenge modal.

## Problem Summary
You are given two strings s and sub. You are also given a 2D character array mappings where mappings[i] = [oldi, newi] indicates that you may perform the following operation any number of times:

Replace a character oldi of sub with newi.

Each character in sub cannot be replaced more than once.

Return true if it is possible to make sub a substring of s by replacing zero or more characters according to mappings. Otherwise, return false.

A substring is a contiguous non-empty sequence of characters within a string.

 

Original
C++
Example 1:

Input: s = "fool3e7bar", sub = "leet", mappings = [["e","3"],["t","7"],["t","8"]]
Output: true
Explanation: Replace the first 'e' in sub with '3' and 't' in sub with '7'.
Now sub = "l3e7" is a substring of s, so we return true.

Example 2:

Input: s = "fooleetbar", sub = "f00l", mappings = [["o","0"]]
Output: false
Explanation: The string "f00l" is not a substring of s and no replacements can be made.
Note that we cannot replace '0' with 'o'.


E...
