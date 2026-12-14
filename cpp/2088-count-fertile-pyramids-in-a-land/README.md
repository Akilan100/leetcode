# 2088. Count Fertile Pyramids in a Land

- **Difficulty**: Hard
- **Language**: C++
- **Verdict**: Accepted (49/49 test cases passed)
- **Runtime**: 29
ms (Beats 19.65%)
- **Memory**: 40.42
MB
- **Date**: 2026-12-14

## Visual Verification (Hermes Codex GPT-6 Luna)
- **Stage 1 (Day Starter)**: PASS — The profile avatar is visible, indicating login, and the Monaco code editor is loaded.
- **Stage 2 (Test Cases)**: PASS — The test results show Accepted, and Cases 1, 2, and 3 all have green checkmarks.
- **Stage 3 (Verdict)**: PASS — The official verdict is Accepted, with 49/49 test cases passed and submission details visible.

## Problem Summary
A farmer has a rectangular grid of land with m rows and n columns that can be divided into unit cells. Each cell is either fertile (represented by a 1) or barren (represented by a 0). All cells outside the grid are considered barren.

A pyramidal plot of land can be defined as a set of cells with the following criteria:

The number of cells in the set has to be greater than 1 and all cells must be fertile.
The apex of a pyramid is the topmost cell of the pyramid. The height of a pyramid is the number of rows it covers. Let (r, c) be the apex of the pyramid, and its height be h. Then, the plot comprises of cells (i, j) where r <= i <= r + h - 1 and c - (i - r) <= j <= c + (i - r).

An inverse pyramidal plot of land can be defined as a set of cells with similar criteria:

The number of cells in the set has to be greater than 1 and all cells must be fertile.
The apex of an inverse pyramid is the bottommost cell of the inverse pyramid. The height of an inverse pyramid is the number of rows...
