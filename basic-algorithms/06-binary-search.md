## Problem: Binary Search (Easy-Medium)

**Link:** https://leetcode.com/problems/binary-search/

### Approach

I used binary search on the sorted array. The middle element is compared with the target, and half of the search range is eliminated after every comparison.

### Complexity

- Time: O(log n)
- Space: O(1)

### Notes

Binary search requires the array to be sorted. If the target is not found, the answer is -1.