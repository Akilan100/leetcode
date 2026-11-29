# 2076. Process Restricted Friend Requests

- **Difficulty**: Hard
- **Language**: C++
- **Verdict**: Accepted (49/49 test cases passed)
- **Runtime**: 110 ms (Beats 77.99%)
- **Memory**: 26.34 MB (Beats 38.99%)
- **Date**: 2026-11-29

## Visual Verification (Gemini 3.8 Flash High)
- **Stage 1 (Day Starter)**: PASS: Both the logged-in user profile avatar ('A') in the top-right corner and the Monaco code editor are fully loaded.
- **Stage 2 (Test Cases)**: PASS. All three sample test cases display green checkmarks with an overall Accepted status.
- **Stage 3 (Verdict)**: PASS - The official submission displays an 'Accepted' verdict with 49/49 test cases passed alongside complete runtime (110 ms, beats 77.99%) and memory (26.34 MB) details.

## Problem Summary
You are given an integer n indicating the number of people in a network, numbered from 0 to n - 1. You are also given a 0-indexed 2D integer array restrictions, where restrictions[i] = [xi, yi] means that person xi and person yi cannot become friends, either directly or indirectly through other people.

Initially, no one is friends with each other. You are given a list of friend requests as a 0-indexed 2D integer array requests, where requests[j] = [uj, vj] is the j-th friend request that person uj and person vj become friends. A request is successful if person uj and person vj can become friends.

Return a boolean array result, where result[j] is true if the j-th request is successful, or false if it is not.
