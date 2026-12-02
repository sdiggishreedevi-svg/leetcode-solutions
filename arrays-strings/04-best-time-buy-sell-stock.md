## Problem: Best Time to Buy and Sell Stock (Easy-Medium)

**Link:** https://leetcode.com/problems/best-time-to-buy-and-sell-stock/

### Approach

I keep track of the lowest price seen so far. For every later price, I calculate the possible profit by subtracting the lowest price from the current price and update the maximum profit.

### Complexity

- Time: O(n)
- Space: O(1)

### Notes

If the prices continuously decrease, no profitable transaction is possible, so the answer is 0.