# Problem: Longest Common Prefix (Easy)

**Link:** https://leetcode.com/problems/longest-common-prefix/

## Approach

I used the vertical scanning technique. I take the first string as a reference and compare each character with the character at the same position in all other strings.

If a mismatch occurs or any string ends, the comparison stops. The matching characters form the longest common prefix.

## Complexity

- Time: O(n × m), where n is the number of strings and m is the length of the shortest string.
- Auxiliary Space: O(1), excluding the returned prefix.

## Notes

- A prefix must appear at the beginning of every string.
- An empty string has no non-empty common prefix.
- Character comparison stops at the first mismatch.
- The implementation handles an empty input array.
