int maxProfit(int* prices, int pricesSize) {
    int minPrice = INT_MAX, profit = 0;
    for(int i = 0; i < pricesSize; i++){
        if (prices[i] < minPrice)
            minPrice = prices[i];
        else if(prices[i] - minPrice > profit)
            profit = prices[i] - minPrice;
    }
    return profit;
}