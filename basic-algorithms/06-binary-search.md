# Problem: Binary Search (Easy)

**Link:** https://leetcode.com/problems/binary-search/

## Approach

I used the Binary Search algorithm to find the target in a sorted array.

I maintain two pointers, left and right, representing the current search range. I calculate the middle index and compare its value with the target.

If the middle value is smaller, I search the right half. If it is larger, I search the left half. If the target is found, I return its index. Otherwise, I return -1.

## Complexity

- Time: O(log n), because the search range is divided in half each iteration.
- Space: O(1), because only a fixed number of variables are used.

## Notes

- Binary Search requires a sorted array.
- The loop continues while left is less than or equal to right.
- If the target is not found, return -1.
- The iterative approach avoids recursive function calls.