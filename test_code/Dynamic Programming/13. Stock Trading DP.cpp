// Problem: Maximum profit from buying and selling stocks
// Time: O(n), Space: O(1)
// Buy and sell stock once
int maxProfitOnce(vl &prices) {
    int minPrice = prices[0], maxProfit = 0;
    for (int i = 1; i < prices.size(); i++) {
        maxProfit = max(maxProfit, prices[i] - minPrice);
        minPrice = min(minPrice, prices[i]);
    }
    return maxProfit;
}
// Buy and sell stock multiple times
int maxProfitMultiple(vl &prices) {
    int profit = 0;
    for (int i = 1; i < prices.size(); i++) {
        if (prices[i] > prices[i - 1]) {
            profit += prices[i] - prices[i - 1];
        }
    }
    return profit;
}
// Buy and sell stock at most k times
int maxProfitKTimes(int k, vl &prices) {
    int n = prices.size();
    if (k >= n / 2) return maxProfitMultiple(prices);
    vl buy(k + 1, -prices[0]), sell(k + 1, 0);
    for (int i = 1; i < n; i++) {
        for (int j = k; j >= 1; j--) {
            sell[j] = max(sell[j], buy[j] + prices[i]);
            buy[j] = max(buy[j], sell[j - 1] - prices[i]);
        }
    }
    return sell[k];
}
// Buy and sell with cooldown (must wait one day after selling)
int maxProfitCooldown(vl &prices) {
    int sold = 0, held = -prices[0], rest = 0;
    for (int i = 1; i < prices.size(); i++) {
        int prevSold = sold;
        sold = held + prices[i];
        held = max(held, rest - prices[i]);
        rest = max(rest, prevSold);
    }
    return max(sold, rest);
}
// Buy and sell with transaction fee
int maxProfitWithFee(vl &prices, int fee) {
    int cash = 0, hold = -prices[0];
    for (int i = 1; i < prices.size(); i++) {
        cash = max(cash, hold + prices[i] - fee);
        hold = max(hold, cash - prices[i]);
    }
    return cash;
}
