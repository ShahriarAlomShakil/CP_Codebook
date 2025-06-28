// Problem: Count number of distinct subsequences of t in s
// Time: O(n*m), Space: O(m)
int numDistinct(string s, string t) {
    int n = s.size(), m = t.size();
    vl dp(m + 1, 0);
    dp[0] = 1;
    for (int i = 1; i <= n; i++) {
        for (int j = m; j >= 1; j--) {
            if (s[i - 1] == t[j - 1]) {
                dp[j] += dp[j - 1];
            }
        }
    }
    return dp[m];
}
// Minimum operations to convert string s to t (only insert and delete)
int minOperations(string s, string t) {
    int lcs = lcsLength(s, t);
    return (s.size() - lcs) + (t.size() - lcs);
}
// Longest palindromic subsequence
int longestPalindromeSubseq(string s) {
    string rev = s;
    reverse(rev.begin(), rev.end());
    return lcsLength(s, rev);
}
// Minimum insertions to make string palindrome
int minInsertions(string s) {
    return s.size() - longestPalindromeSubseq(s);
}
// Count palindromic subsequences
const int MOD = 1e9 + 7;
int countPalindromicSubseq(string s) {
    int n = s.size();
    vvl dp(n, vl(n, 0));
    for (int i = 0; i < n; i++) dp[i][i] = 1;
    for (int len = 2; len <= n; len++) {
        for (int i = 0; i <= n - len; i++) {
            int j = i + len - 1;
            if (s[i] == s[j]) {
                dp[i][j] = (2 * dp[i + 1][j - 1] + 1) % MOD;
            } else {
                dp[i][j] = (dp[i + 1][j] + dp[i][j - 1] - dp[i + 1][j - 1] + MOD) % MOD;
            }
        }
    }
    return dp[0][n - 1];
}
