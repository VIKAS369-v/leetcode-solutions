# Problem: Two Sum (Easy)

**Link:** https://leetcode.com/problems/two-sum/

## Approach

I used the Brute Force approach with two nested loops. The first loop selects an element, and the second loop checks the remaining elements. If their sum equals the target, both indices are returned.

## Complexity

- Time Complexity: O(n²)
- Space Complexity: O(1) auxiliary space

## Notes

- Array indexing starts from 0.
- The same element cannot be used twice.
- Duplicate values can produce a valid answer.
- LeetCode requires dynamically allocated memory for the returned array.