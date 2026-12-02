## Problem: Valid Parentheses (Easy-Medium)

**Link:** https://leetcode.com/problems/valid-parentheses/

### Approach

I used a stack to store opening brackets. When a closing bracket is found, it is compared with the top opening bracket. The string is valid only if all brackets are correctly matched and the stack is empty at the end.

### Complexity

- Time: O(n)
- Space: O(n)

### Notes

An opening bracket must be matched with the correct closing bracket. An extra closing bracket or an unmatched opening bracket makes the string invalid.