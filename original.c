#include <stdio.h>

/* Starter version for LeetCode 121. Compile with GCC in C99 mode. */
int maxProfit(int *prices, int pricesSize)
{
    if (pricesSize < 2)
    {
        return 0;
    }

    int bestForBuy[pricesSize]; /* C99 variable-length array */

    for (int buy = 0; buy < pricesSize; buy++)
    {
        bestForBuy[buy] = 0;
        for (int sell = buy + 1; sell < pricesSize; sell++)
        {
            int profit = prices[sell] - prices[buy];
            if (profit > bestForBuy[buy])
            {
                bestForBuy[buy] = profit;
            }
        }
    }

    int maxProfitFound = 0;
    for (int i = 0; i < pricesSize; i++)
    {
        if (bestForBuy[i] > maxProfitFound)
        {
            maxProfitFound = bestForBuy[i];
        }
    }

    return maxProfitFound;
}

int main(void)
{
    int prices1[] = {7, 1, 5, 3, 6, 4};
    int prices2[] = {7, 6, 4, 3, 1};
    int n1 = (int)(sizeof(prices1) / sizeof(prices1[0]));
    int n2 = (int)(sizeof(prices2) / sizeof(prices2[0]));

    printf("Test 1: %d\n", maxProfit(prices1, n1));
    printf("Test 2: %d\n", maxProfit(prices2, n2));

    // Temporary additions for extra_tests.png:
    int prices3[] = {5};          // Edge case: single day (expected: 0)
    int prices4[] = {2, 10, 1, 9}; // Two peaks (expected: 8, buy at 2, sell at 10)
    
    printf("Test 3 (single element): %d\n", maxProfit(prices3, 1));
    printf("Test 4 (two peaks): %d\n", maxProfit(prices4, 4));

    return 0;
}
