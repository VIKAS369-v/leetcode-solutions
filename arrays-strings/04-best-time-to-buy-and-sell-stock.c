
#include <stdio.h>

int maxProfit(int prices[], int size)
{
    int minPrice = prices[0];
    int maxProfit = 0;

    for (int i = 1; i < size; i++)
    {
        int currentProfit = prices[i] - minPrice;

        if (currentProfit > maxProfit)
        {
            maxProfit = currentProfit;
        }

        if (prices[i] < minPrice)
        {
            minPrice = prices[i];
        }
    }

    return maxProfit;
}

int main()
{
    int prices1[] = {7, 1, 5, 3, 6, 4};
    printf("Test Case 1: %d\n",
           maxProfit(prices1, 6));

    int prices2[] = {7, 6, 4, 3, 1};
    printf("Test Case 2: %d\n",
           maxProfit(prices2, 5));

    int prices3[] = {5};
    printf("Test Case 3: %d\n",
           maxProfit(prices3, 1));

    return 0;
}
