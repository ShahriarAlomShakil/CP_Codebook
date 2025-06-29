// Problem: Count ways to reach nth stair - (1 or 2 steps at a time)
// Time: O(n), Space: O(1)
int climbStairs(int n) {
    if (n <= 2) return n;
    int prev2 = 1, prev1 = 2, curr;
    for (int i = 3; i <= n; i++) {
        curr = prev1 + prev2;
        prev2 = prev1;
        prev1 = curr;
    }
    return curr;
}
// Problem: Minimum cost climbing stairs - given cost array
int minCostClimbingStairs(vl &cost) {
    int n = cost.size();
    int prev2 = 0, prev1 = 0, curr;
    for (int i = 2; i <= n; i++) {
        curr = min(prev1 + cost[i - 1], prev2 + cost[i - 2]);
        prev2 = prev1;
        prev1 = curr;
    }
    return prev1;
}
// Problem: Count ways with variable steps 
int climbStairsVariable(int n, vl &steps) {
    vl dp(n + 1, 0);
    dp[0] = 1;
    for (int i = 1; i <= n; i++) {
        for (auto step : steps) {
            if (i >= step) {
                dp[i] += dp[i - step];
            }
        }
    }
    return dp[n];
}
// Problem: Minimum path sum in triangle - find minimum sum path from top to bottom
// Given a triangle of numbers, find minimum sum path from top to any element in bottom row
// Can only move to adjacent numbers in next row. Example: [[2],[3,4],[6,5,7]] -> min path = 2+3+5 = 10
int minimumTotal(vvl &triangle) {
    int n = triangle.size();
    vl dp = triangle[n - 1];
    for (int i = n - 2; i >= 0; i--) {
        for (int j = 0; j <= i; j++) {
            dp[j] = triangle[i][j] + min(dp[j], dp[j + 1]);
        }
    }
    return dp[0];
}
