# Problem: Valid Anagram (Easy)

**Link:** https://leetcode.com/problems/valid-anagram/

## Approach

I used a frequency counting technique with an integer array of size 26. First, I count the occurrences of each character in the first string. Then, I subtract the occurrences from the second string. If all frequency values become zero, both strings are anagrams.

## Complexity

- Time: O(n)
- Space: O(1), using a fixed-size frequency array of 26 elements.

## Notes

- Both strings must have equal lengths.
- Character frequency matters, not character order.
- Duplicate characters must be counted correctly.
- This implementation assumes lowercase English letters.