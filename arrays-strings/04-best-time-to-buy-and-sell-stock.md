# Problem: Best Time to Buy and Sell Stock (Easy)

**Link:** https://leetcode.com/problems/best-time-to-buy-and-sell-stock/

## Approach

I used a single-pass greedy approach. I maintain the minimum stock price seen so far and calculate the possible profit for each subsequent day.

Whenever I find a higher profit, I update the maximum profit. If I encounter a lower stock price, I update the minimum price.

## Complexity

- Time: O(n), because the array is traversed once.
- Space: O(1), because only two main variables are used.

## Notes

- The buying day must come before the selling day.
- If no profitable transaction is possible, return 0.
- Updating the minimum price helps find the best buying opportunity.
- Only one transaction is allowed.