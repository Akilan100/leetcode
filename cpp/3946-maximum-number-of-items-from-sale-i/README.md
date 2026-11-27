# 3946. Maximum Number of Items From Sale I

- **Difficulty:** Medium
- **Date:** 2026-11-27
- **Verdict:** Accepted (764 / 764 testcases passed)
- **Runtime:** 75 ms (Beats 87.50%)
- **Memory:** 35.64 MB

## Problem Intuition
Each item $i$ costs $price_i$. Buying at least 1 copy grants $1 + free\_copies[i]$ items, where $free\_copies[i]$ is the count of items $j \neq i$ where $factor_i \mid factor_j$.
Any remaining budget after choosing a subset of unique items can be used to buy unlimited additional copies of the cheapest item in the store ($min\_price$), granting 1 copy per $min\_price$.

## Complexity Analysis
- **Time Complexity:** $\mathcal{O}(N^2 + N \cdot B)$ where $N \le 1000$ is the number of items and $B \le 1500$ is the budget.
- **Space Complexity:** $\mathcal{O}(N + B)$ for divisibility preprocessing and 0-1 Knapsack DP array.
