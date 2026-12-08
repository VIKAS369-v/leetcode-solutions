# Problem: Move Zeroes (Easy)

**Link:** https://leetcode.com/problems/move-zeroes/

## Approach

I used a two-pointer technique with a position variable.

First, I traverse the array and move every non-zero element to the next available position. Then, I fill all remaining positions with zeroes.

The original order of non-zero elements is preserved, and the array is modified in-place.

## Complexity

- Time: O(n), because the array is traversed at most twice.
- Space: O(1), because no additional array is created.

## Notes

- The relative order of non-zero elements must remain unchanged.
- All zeroes must be moved to the end.
- The original array must be modified in-place.
- The solution handles arrays containing only zeroes or no zeroes.