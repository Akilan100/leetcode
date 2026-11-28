# 3947. Maximum Number of Items From Sale II

- **Difficulty**: Medium
- **Language**: C++
- **Verdict**: Accepted (875/875 test cases passed)
- **Runtime**: 79 ms (Beats 78.00%)
- **Memory**: 288.45 MB

## Problem Summary
You are given a 2D integer array `items`, where `items[i] = [factor_i, price_i]`, and an integer `budget`.
You may purchase unlimited copies of each item within `budget`. Each purchased copy of item $i$ can give at most one free copy of another item $j$ such that $i \ne j$ and $\text{factor}_i \mid \text{factor}_j$. For each ordered pair $(i, j)$, you can receive at most one free copy across all purchases of item $i$. Return the maximum total copies obtainable.

## Complexity
- **Time Complexity**: $\mathcal{O}(N \log N)$ via Dirichlet harmonic sieve multiples precomputation and sorting.
- **Space Complexity**: $\mathcal{O}(N)$ for frequency counts, multiples table, and pool storage.
