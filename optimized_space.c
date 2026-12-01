#include <stdio.h>

/* One pass: keep the lowest price seen so far and the best profit. */
int maxProfit(int *prices, int pricesSize) {
    if (pricesSize < 2) {
        return 0;
    }

    int minPrice = prices[0];
    int maxProfitFound = 0;

    for (int i = 1; i < pricesSize; i++) {
        int profit = prices[i] - minPrice;

        if (profit > maxProfitFound) {
            maxProfitFound = profit;
        }

        if (prices[i] < minPrice) {
            minPrice = prices[i];
        }
    }

    return maxProfitFound;
}

int main(void) {
    int prices1[] = {7, 1, 5, 3, 6, 4};
    int prices2[] = {7, 6, 4, 3, 1};
    int prices3[] = {2};
    int prices4[] = {2, 4};
    int prices5[] = {2, 4, 1};

    printf("Test 1: %d\n", maxProfit(prices1, 6));
    printf("Test 2: %d\n", maxProfit(prices2, 5));
    printf("Edge case (one price): %d\n", maxProfit(prices3, 1));
    printf("Two prices: %d\n", maxProfit(prices4, 2));
    printf("Illustrative example: %d\n", maxProfit(prices5, 3));
    return 0;
}
