// Problem: Edit distance between two strings (insertions, deletions, substitutions)
// Time: O(n*m), Space: O(n*m)
int editDistance(string &s1, string &s2) {
    int n = s1.size(), m = s2.size();
    vvl dp(n + 1, vl(m + 1, 0));
    for (int i = 0; i <= n; i++) dp[i][0] = i;
    for (int j = 0; j <= m; j++) dp[0][j] = j;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            if (s1[i - 1] == s2[j - 1]) {
                dp[i][j] = dp[i - 1][j - 1];
            } else {
                dp[i][j] = 1 + min({dp[i - 1][j], dp[i][j - 1], dp[i - 1][j - 1]});
            }
        }
    }
    return dp[n][m];
}
// Space optimized version
int editDistanceOptimized(string &s1, string &s2) {
    int n = s1.size(), m = s2.size();
    if (n < m) {
        swap(s1, s2);
        swap(n, m);
    }
    vl prev(m + 1), curr(m + 1);
    for (int j = 0; j <= m; j++) prev[j] = j;
    for (int i = 1; i <= n; i++) {
        curr[0] = i;
        for (int j = 1; j <= m; j++) {
            if (s1[i - 1] == s2[j - 1]) {
                curr[j] = prev[j - 1];
            } else {
                curr[j] = 1 + min({prev[j], curr[j - 1], prev[j - 1]});
            }
        }
        prev = curr;
    }
    return prev[m];
}
