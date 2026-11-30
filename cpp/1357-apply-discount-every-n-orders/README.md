# 1357. Apply Discount Every n Orders

- **Difficulty**: Medium
- **Language**: C++
- **Verdict**: Accepted (1/1 test cases passed)
- **Runtime**: 0 ms (Beats None%)
- **Memory**: None
- **Date**: 2026-11-30

## Visual Verification (Gemini 3.8 Flash High)
- **Stage 1 (Day Starter)**: **PASS** - Both the logged-in user profile avatar (orange 'A' icon in the top right) and the Monaco code editor (displaying line number 1 and cursor status) are fully loaded.
- **Stage 2 (Test Cases)**: **PASS** - The test result shows an "Accepted" status and the sample test case passed with a green checkmark.
- **Stage 3 (Verdict)**: **PASS**: The submission verdict is 'Accepted' with 25/25 test cases passed, and the runtime and memory details are clearly visible.

## Problem Summary
There is a supermarket that is frequented by many customers. The products sold at the supermarket are represented as two parallel integer arrays products and prices, where the ith product has an ID of products[i] and a price of prices[i].

When a customer is paying, their bill is represented as two parallel integer arrays product and amount, where the jth product they purchased has an ID of product[j], and amount[j] is how much of the product they bought. Their subtotal is calculated as the sum of each amount[j] * (price of the jth product).

The supermarket decided to have a sale. Every nth customer paying for their groceries will be given a percentage discount. The discount amount is given by discount, where they will be given discount percent off their subtotal. More formally, if their subtotal is bill, then they would actually pay bill * ((100 - discount) / 100).

Implement the Cashier class:

Cashier(int n, int discount, int[] products, int[] prices) Initializes the object with n,...
