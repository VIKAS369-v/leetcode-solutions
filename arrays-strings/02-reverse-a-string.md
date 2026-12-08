# Problem: Reverse String (Easy)

**Link:** https://leetcode.com/problems/reverse-string/

## Approach

I used the Two Pointer Technique. One pointer starts at the beginning of the character array, while another starts at the end. I swap their characters and move both pointers towards the center until they meet.

## Complexity

- Time: O(n)
- Space: O(1)

## Notes

- The original character array must be modified in-place.
- A temporary variable is used to swap characters.
- A single-character string requires no swapping.
- The middle character remains unchanged when the array has an odd length.