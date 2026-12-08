# Problem: Valid Parentheses (Easy)

**Link:** https://leetcode.com/problems/valid-parentheses/

## Approach

I used a Stack data structure to check whether the brackets are valid.

Whenever an opening bracket is encountered, I push it onto the stack. When a closing bracket appears, I check whether it matches the most recently opened bracket.

If a mismatch occurs or the stack is empty when a closing bracket appears, the string is invalid.

After processing all characters, the string is valid only if the stack is empty.

## Complexity

- Time: O(n), because each character is processed once.
- Space: O(n), because the stack can store up to n opening brackets.

## Notes

- Stack follows LIFO (Last In, First Out).
- Opening brackets are pushed onto the stack.
- Closing brackets must match the top element.
- The stack must be empty at the end.
- Correct bracket order is important.
