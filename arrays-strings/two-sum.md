## Problem: Two Sum (Easy)

**Link:** https://leetcode.com/problems/two-sum/

### Approach

I used two nested loops to check every possible pair of elements in the array. If the sum of two elements is equal to the target, their indices are returned.

### Complexity

- Time: O(n²)
- Space: O(1)

### Notes

The second loop starts from `i + 1` so that the same element is not used twice. I also tested a case where the two numbers are equal.