# 3561. Resulting String After Adjacent Removals

- **Difficulty**: Medium
- **Language**: C++
- **Verdict**: Accepted (919/919 test cases passed)
- **Runtime**: 54
ms (Beats 87.11%)
- **Memory**: 50.20
MB
- **Date**: 2026-12-05

## Visual Verification (Hermes Codex GPT-6 Luna)
- **Stage 1 (Day Starter)**: PASS — The profile avatar indicates a logged-in user, and the Monaco code editor is loaded.
- **Stage 2 (Test Cases)**: PASS — The test result shows Accepted, and Cases 1, 2, and 3 all have green checkmarks.
- **Stage 3 (Verdict)**: PASS — The submission is Accepted with 919/919 test cases passed, and the verdict details are visible.

## Problem Summary
You are given a string s consisting of lowercase English letters.

You must repeatedly perform the following operation while the string s has at least two consecutive characters:

Remove the leftmost pair of adjacent characters in the string that are consecutive in the alphabet, in either order (e.g., 'a' and 'b', or 'b' and 'a').
Shift the remaining characters to the left to fill the gap.

Return the resulting string after no more operations can be performed.

Note: Consider the alphabet as circular, thus 'a' and 'z' are consecutive.

 

Original
C++
Example 1:

Input: s = "abc"

Output: "c"

Explanation:

Remove "ab" from the string, leaving "c" as the remaining string.
No further operations are possible. Thus, the resulting string after all possible removals is "c".

Example 2:

Input: s = "adcb"

Output: ""

Explanation:

Remove "dc" from the string, leaving "ab" as the remaining string.
Remove "ab" from the string, leaving "" as the remaining string.
No further operations are poss...
