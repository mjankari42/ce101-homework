#include <stdio.h>

/* Optimized O(n) time and O(1) auxiliary space solution for LeetCode 121 */
int maxProfit(int *prices, int pricesSize)
{
    if (pricesSize < 2)
    {
        return 0;
    }

    int minPrice = prices[0];
    int maxProfitFound = 0;

    for (int i = 1; i < pricesSize; i++)
    {
        if (prices[i] < minPrice)
        {
            minPrice = prices[i];
        }
        else
        {
            int profit = prices[i] - minPrice;
            if (profit > maxProfitFound)
            {
                maxProfitFound = profit;
            }
        }
    }

    return maxProfitFound;
}

int main(void)
{
    int prices1[] = {7, 1, 5, 3, 6, 4};
    int prices2[] = {7, 6, 4, 3, 1};
    int prices3[] = {5};
    int prices4[] = {2, 10, 1, 9};

    printf("Test 1: %d\n", maxProfit(prices1, (int)(sizeof(prices1) / sizeof(prices1[0]))));
    printf("Test 2: %d\n", maxProfit(prices2, (int)(sizeof(prices2) / sizeof(prices2[0]))));
    printf("Test 3: %d\n", maxProfit(prices3, (int)(sizeof(prices3) / sizeof(prices3[0]))));
    printf("Test 4: %d\n", maxProfit(prices4, (int)(sizeof(prices4) / sizeof(prices4[0]))));

    return 0;
}
