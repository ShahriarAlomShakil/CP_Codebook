// Problem: Count number of ways to decode a string of digits
// Time: O(n), Space: O(1)
int numDecodings(string s) {
    if (s.empty() || s[0] == '0') return 0;
    int prev2 = 1, prev1 = 1;
    for (int i = 1; i < s.size(); i++) {
        int curr = 0;
        if (s[i] != '0') curr += prev1;
        int twoDigit = stoi(s.substr(i - 1, 2));
        if (twoDigit >= 10 && twoDigit <= 26) curr += prev2;
        prev2 = prev1;
        prev1 = curr;
    }
    return prev1;
}
// Count ways to decode with '*' wildcard
const int MOD = 1e9 + 7;
int numDecodingsWithStar(string s) {
    int n = s.size();
    vl dp(n + 1, 0);
    dp[0] = 1;
    dp[1] = s[0] == '*' ? 9 : (s[0] == '0' ? 0 : 1);
    for (int i = 2; i <= n; i++) {
        if (s[i - 1] == '*') {
            dp[i] = (9LL * dp[i - 1]) % MOD;
            if (s[i - 2] == '1') dp[i] = (dp[i] + 9LL * dp[i - 2]) % MOD;
            else if (s[i - 2] == '2') dp[i] = (dp[i] + 6LL * dp[i - 2]) % MOD;
            else if (s[i - 2] == '*') dp[i] = (dp[i] + 15LL * dp[i - 2]) % MOD;
        } else {
            if (s[i - 1] != '0') dp[i] = dp[i - 1];
            if (s[i - 2] == '1' || (s[i - 2] == '2' && s[i - 1] <= '6')) {
                dp[i] = (dp[i] + dp[i - 2]) % MOD;
            } else if (s[i - 2] == '*') {
                if (s[i - 1] <= '6') dp[i] = (dp[i] + 2LL * dp[i - 2]) % MOD;
                else dp[i] = (dp[i] + dp[i - 2]) % MOD;
            }
        }
    }
    return dp[n];
}
// Integer break - maximize product of positive integers that sum to n
int integerBreak(int n) {
    if (n <= 3) return n - 1;
    vl dp(n + 1, 0);
    dp[1] = 1;
    dp[2] = 2;
    dp[3] = 3;
    for (int i = 4; i <= n; i++) {
        for (int j = 2; j < i; j++) {
            dp[i] = max(dp[i], j * dp[i - j]);
        }
    }
    return dp[n];
}
