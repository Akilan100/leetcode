# 2076. Process Restricted Friend Requests

- **Difficulty**: Hard
- **Language**: C++
- **Verdict**: Accepted (3/3 test cases passed)
- **Runtime**: 0 ms (Beats None%)
- **Memory**: None
- **Date**: 2026-11-29

## Visual Verification (Gemini 3.8 Flash High)
- **Stage 1 (Day Starter)**: **PASS:** The user profile avatar ("A") is visible in the top navigation bar, and the Monaco code editor is successfully loaded with line numbering and status indicators.
- **Stage 2 (Test Cases)**: **PASS:** All three sample test cases passed with green checkmarks and an Accepted status.
- **Stage 3 (Verdict)**: **PASS** - The submission status is clearly marked as 'Accepted' with all 49/49 test cases passed and runtime/memory details visible.

## Problem Summary
You are given an integer n indicating the number of people in a network. Each person is labeled from 0 to n - 1.

You are also given a 0-indexed 2D integer array restrictions, where restrictions[i] = [xi, yi] means that person xi and person yi cannot become friends, either directly or indirectly through other people.

Initially, no one is friends with each other. You are given a list of friend requests as a 0-indexed 2D integer array requests, where requests[j] = [uj, vj] is a friend request between person uj and person vj.

A friend request is successful if uj and vj can be friends. Each friend request is processed in the given order (i.e., requests[j] occurs before requests[j + 1]), and upon a successful request, uj and vj become direct friends for all future friend requests.

Return a boolean array result, where each result[j] is true if the jth friend request is successful or false if it is not.

Note: If uj and vj are already direct friends, the request is still successful.

 

Ex...
