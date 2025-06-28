// Problem: Check if string matches pattern with '.' and '*' wildcards
// Time: O(n*m), Space: O(n*m)
bool isMatch(string s, string p) {
    int n = s.size(), m = p.size();
    vvl dp(n + 1, vl(m + 1, false));
    dp[0][0] = true;
    for (int j = 2; j <= m; j += 2) {
        if (p[j - 1] == '*') dp[0][j] = dp[0][j - 2];
    }
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            if (p[j - 1] == '*') {
                dp[i][j] = dp[i][j - 2];
                if (p[j - 2] == '.' || p[j - 2] == s[i - 1]) {
                    dp[i][j] = dp[i][j] || dp[i - 1][j];
                }
            } else if (p[j - 1] == '.' || p[j - 1] == s[i - 1]) {
                dp[i][j] = dp[i - 1][j - 1];
            }
        }
    }
    return dp[n][m];
}
// Wildcard pattern matching with '?' and '*'
bool isMatchWildcard(string s, string p) {
    int n = s.size(), m = p.size();
    vvl dp(n + 1, vl(m + 1, false));
    dp[0][0] = true;
    for (int j = 1; j <= m; j++) {
        if (p[j - 1] == '*') dp[0][j] = dp[0][j - 1];
    }
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            if (p[j - 1] == '*') {
                dp[i][j] = dp[i - 1][j] || dp[i][j - 1];
            } else if (p[j - 1] == '?' || p[j - 1] == s[i - 1]) {
                dp[i][j] = dp[i - 1][j - 1];
            }
        }
    }
    return dp[n][m];
}
// Check if string can be segmented using dictionary words
bool wordBreak(string s, vector<string> &wordDict) {
    int n = s.size();
    vl dp(n + 1, false);
    dp[0] = true;
    unordered_set<string> dict(wordDict.begin(), wordDict.end());
    for (int i = 1; i <= n; i++) {
        for (int j = 0; j < i; j++) {
            if (dp[j] && dict.count(s.substr(j, i - j))) {
                dp[i] = true;
                break;
            }
        }
    }
    return dp[n];
}
