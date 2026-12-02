## Problem: Longest Common Prefix (Easy-Medium)

**Link:** https://leetcode.com/problems/longest-common-prefix/

### Approach

I compare characters at the same position in all the strings. The comparison stops when a character is different or the end of a string is reached.

### Complexity

- Time: O(n × m), where n is the number of strings and m is the length of the shortest string.
- Space: O(1)

### Notes

If the first character is different among the strings, there is no common prefix.