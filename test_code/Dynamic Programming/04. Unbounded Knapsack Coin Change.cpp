// Problem: Unbounded knapsack - unlimited items of each type
// Time: O(n*W), Space: O(W)
int unboundedKnapsack(vl &wt, vl &val, int W) {
    vl dp(W + 1, 0);
    for (int w = 1; w <= W; w++) {
        for (int i = 0; i < wt.size(); i++) {
            if (wt[i] <= w) {
                dp[w] = max(dp[w], dp[w - wt[i]] + val[i]);
            }
        }
    }
    return dp[W];
}
// Coin change - minimum coins to make sum
int coinChange(vl &coins, int sum) {
    vl dp(sum + 1, INT_MAX);
    dp[0] = 0;
    for (int i = 1; i <= sum; i++) {
        for (auto coin : coins) {
            if (coin <= i && dp[i - coin] != INT_MAX) {
                dp[i] = min(dp[i], dp[i - coin] + 1);
            }
        }
    }
    return dp[sum] == INT_MAX ? -1 : dp[sum];
}
// Coin change - number of ways to make sum
int coinChangeWays(vl &coins, int sum) {
    vl dp(sum + 1, 0);
    dp[0] = 1;
    for (auto coin : coins) {
        for (int i = coin; i <= sum; i++) {
            dp[i] += dp[i - coin];
        }
    }
    return dp[sum];
}
