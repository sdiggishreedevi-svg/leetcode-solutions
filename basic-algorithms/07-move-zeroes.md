## Problem: Move Zeroes (Easy-Medium)

**Link:** https://leetcode.com/problems/move-zeroes/

### Approach

I maintain a position `j` for the next non-zero element. Whenever a non-zero element is found, it is swapped with the element at position `j`, keeping the non-zero elements in their original relative order.

### Complexity

- Time: O(n)
- Space: O(1)

### Notes

The solution modifies the array in place and does not require another array.