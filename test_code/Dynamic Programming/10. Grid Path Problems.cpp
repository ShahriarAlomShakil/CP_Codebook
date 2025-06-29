// Problem: Find minimum path sum from top-left to bottom-right in grid
int minPathSum(vvl &grid) {
    int m = grid.size(), n = grid[0].size();
    vl dp(n, 0);
    dp[0] = grid[0][0];
    for (int j = 1; j < n; j++) {
        dp[j] = dp[j - 1] + grid[0][j];
    }
    for (int i = 1; i < m; i++) {
        dp[0] += grid[i][0];
        for (int j = 1; j < n; j++) {
            dp[j] = min(dp[j], dp[j - 1]) + grid[i][j];
        }
    }
    return dp[n - 1];
}
// Problem: count number of unique paths from top-left to bottom-right
int uniquePaths(int m, int n) {
    vl dp(n, 1);
    for (int i = 1; i < m; i++) {
        for (int j = 1; j < n; j++) {
            dp[j] += dp[j - 1];
        }
    }
    return dp[n - 1];
}
// Problem: Unique paths with obstacles 
// Similar to unique paths but some cells are blocked (marked as 1).
int uniquePathsWithObstacles(vvl &grid) {
    int m = grid.size(), n = grid[0].size();
    if (grid[0][0] == 1 || grid[m - 1][n - 1] == 1) return 0;
    vl dp(n, 0);
    dp[0] = 1;
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            if (grid[i][j] == 1) {
                dp[j] = 0;
            } else if (j > 0) {
                dp[j] += dp[j - 1];
            }
        }
    }
    return dp[n - 1];
}
// Problem: Maximum path sum in grid - can move right, down, or diagonally
int maxPathSumGrid(vvl &grid) {
    int m = grid.size(), n = grid[0].size();
    vl dp(n, INT_MIN);
    dp[0] = grid[0][0];
    for (int j = 1; j < n; j++) {
        dp[j] = dp[j - 1] + grid[0][j];
    }
    for (int i = 1; i < m; i++) {
        vl newDp(n, INT_MIN);
        newDp[0] = dp[0] + grid[i][0];
        for (int j = 1; j < n; j++) {
            newDp[j] = max({dp[j], dp[j - 1], newDp[j - 1]}) + grid[i][j];
        }
        dp = newDp;
    }
    return dp[n - 1];
}
