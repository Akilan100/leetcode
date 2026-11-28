# 212. Word Search II

- **Difficulty**: Hard
- **Language**: C++
- **Verdict**: Accepted (2/2 test cases passed)
- **Runtime**: 0 ms (Beats None%)
- **Memory**: None
- **Date**: 2026-11-28

## Visual Verification (Gemini 3.8 Flash High)
- **Stage 1 (Day Starter)**: **PASS**: The user profile avatar (circle with "A") confirms an active login, and the Monaco code editor is loaded with the C++ solution template.
- **Stage 2 (Test Cases)**: **PASS**: Both sample test cases (Case 1 and Case 2) show green checkmarks with an "Accepted" status.
- **Stage 3 (Verdict)**: **PASS**: The submission verdict is 'Accepted' with 65/65 test cases passed, showing the submission details and code snippet clearly.

## Problem Summary
Given an m x n board&nbsp;of characters and a list of strings words, return all words on the board.

Each word must be constructed from letters of sequentially adjacent cells, where adjacent cells are horizontally or vertically neighboring. The same letter cell may not be used more than once in a word.

&nbsp;
Example 1:


Input: board = [[&quot;o&quot;,&quot;a&quot;,&quot;a&quot;,&quot;n&quot;],[&quot;e&quot;,&quot;t&quot;,&quot;a&quot;,&quot;e&quot;],[&quot;i&quot;,&quot;h&quot;,&quot;k&quot;,&quot;r&quot;],[&quot;i&quot;,&quot;f&quot;,&quot;l&quot;,&quot;v&quot;]], words = [&quot;oath&quot;,&quot;pea&quot;,&quot;eat&quot;,&quot;rain&quot;]
Output: [&quot;eat&quot;,&quot;oath&quot;]


Example 2:


Input: board = [[&quot;a&quot;,&quot;b&quot;],[&quot;c&quot;,&quot;d&quot;]], words = [&quot;abcb&quot;]
Output: []


&nbsp;
Constraints:


	m == board.length
	n == board[i].length
	1 &lt;= m, n &lt;= 12
	board[i][j] is a lowercase English letter.
	1 &lt;= words.length &lt;= 3 * 104
	1 &lt;...
