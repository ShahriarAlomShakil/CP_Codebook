// Problem: 0-1 Knapsack - maximize value with weight constraint
// Time: O(n*W), Space: O(n*W)
const int M = 1e3 + 10;
vvl dp(M, vl(M, -1));
vl weight, value;
int knapsack(int i, int w) {
    if (i < 0 || w <= 0) return 0;
    if (dp[i][w] != -1) return dp[i][w];
    int take = 0, notTake = knapsack(i - 1, w);
    if (weight[i] <= w) {
        take = value[i] + knapsack(i - 1, w - weight[i]);
    }
    return dp[i][w] = max(take, notTake);
}
// Space optimized version
int knapsackOptimized(vl &wt, vl &val, int W) {
    int n = wt.size();
    vl dp(W + 1, 0);
    for (int i = 0; i < n; i++) {
        for (int w = W; w >= wt[i]; w--) {
            dp[w] = max(dp[w], dp[w - wt[i]] + val[i]);
        }
    }
    return dp[W];
}
// Get selected items
vl getKnapsackItems(vl &wt, vl &val, int W) {
    int n = wt.size();
    vvl dp(n + 1, vl(W + 1, 0));
    for (int i = 1; i <= n; i++) {
        for (int w = 1; w <= W; w++) {
            dp[i][w] = dp[i - 1][w];
            if (wt[i - 1] <= w) {
                dp[i][w] = max(dp[i][w], dp[i - 1][w - wt[i - 1]] + val[i - 1]);
            }
        }
    }
    vl items;
    int w = W;
    for (int i = n; i > 0; i--) {
        if (dp[i][w] != dp[i - 1][w]) {
            items.PB(i - 1);
            w -= wt[i - 1];
        }
    }
    reverse(items.begin(), items.end());
    return items;
}
