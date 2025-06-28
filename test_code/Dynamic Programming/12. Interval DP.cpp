// Problem: Matrix chain multiplication - find minimum scalar multiplications
// Time: O(n^3), Space: O(n^2)
int matrixChainOrder(vl &dims) {
    int n = dims.size() - 1;
    vvl dp(n, vl(n, 0));
    for (int len = 2; len <= n; len++) {
        for (int i = 0; i <= n - len; i++) {
            int j = i + len - 1;
            dp[i][j] = INT_MAX;
            for (int k = i; k < j; k++) {
                int cost = dp[i][k] + dp[k + 1][j] + dims[i] * dims[k + 1] * dims[j + 1];
                dp[i][j] = min(dp[i][j], cost);
            }
        }
    }
    return dp[0][n - 1];
}
// Palindrome partitioning - minimum cuts to make all substrings palindromes
bool isPalindrome(string &s, int i, int j) {
    while (i < j) {
        if (s[i] != s[j]) return false;
        i++;
        j--;
    }
    return true;
}
int minCutPalindrome(string s) {
    int n = s.size();
    vl dp(n, 0);
    vvl pal(n, vl(n, false));
    for (int i = 0; i < n; i++) {
        for (int j = 0; j <= i; j++) {
            if (s[i] == s[j] && (i - j <= 2 || pal[j + 1][i - 1])) {
                pal[j][i] = true;
            }
        }
    }
    for (int i = 0; i < n; i++) {
        if (pal[0][i]) {
            dp[i] = 0;
        } else {
            dp[i] = i;
            for (int j = 1; j <= i; j++) {
                if (pal[j][i]) {
                    dp[i] = min(dp[i], dp[j - 1] + 1);
                }
            }
        }
    }
    return dp[n - 1];
}
// Boolean parenthesization - count ways to evaluate expression to true
int countWaysToEvaluate(string expr, int i, int j, bool isTrue, vvvl &memo) {
    if (i == j) {
        if (isTrue) return expr[i] == 'T';
        else return expr[i] == 'F';
    }
    if (memo[i][j][isTrue] != -1) return memo[i][j][isTrue];
    int ways = 0;
    for (int k = i + 1; k <= j - 1; k += 2) {
        int leftTrue = countWaysToEvaluate(expr, i, k - 1, true, memo);
        int leftFalse = countWaysToEvaluate(expr, i, k - 1, false, memo);
        int rightTrue = countWaysToEvaluate(expr, k + 1, j, true, memo);
        int rightFalse = countWaysToEvaluate(expr, k + 1, j, false, memo);
        if (expr[k] == '&') {
            if (isTrue) ways += leftTrue * rightTrue;
            else ways += leftTrue * rightFalse + leftFalse * rightTrue + leftFalse * rightFalse;
        } else if (expr[k] == '|') {
            if (isTrue) ways += leftTrue * rightTrue + leftTrue * rightFalse + leftFalse * rightTrue;
            else ways += leftFalse * rightFalse;
        } else if (expr[k] == '^') {
            if (isTrue) ways += leftTrue * rightFalse + leftFalse * rightTrue;
            else ways += leftTrue * rightTrue + leftFalse * rightFalse;
        }
    }
    return memo[i][j][isTrue] = ways;
}
