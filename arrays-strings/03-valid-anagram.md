## Problem: Valid Anagram (Easy)

**Link:** https://leetcode.com/problems/valid-anagram/

### Approach

I used an integer array of size 26 to count the frequency of each lowercase letter. The count is increased for characters in the first string and decreased for characters in the second string. If all counts become zero, the strings are anagrams.

### Complexity

- Time: O(n)
- Space: O(1)

### Notes

The strings must have the same length before checking the character frequencies.