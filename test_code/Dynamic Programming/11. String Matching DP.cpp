// Problem: Regular expression matching - check if string matches pattern with '.' and '*' wildcards
// '.' matches any single character, '*' matches zero or more of preceding element
// Example: s="aa", p="a*" -> true (a* means zero or more 'a's). s="ab", p=".*" -> true (.* matches anything)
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
// Problem: Wildcard pattern matching - simpler wildcard system with '?' and '*'
// '?' matches exactly one character, '*' matches any sequence of characters (including empty)
// Example: s="adceb", p="a*b" -> true. s="acdcb", p="a?c*b" -> false (? needs exactly one char)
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
// Problem: Word break - check if string can be segmented using dictionary words
// Given a string and dictionary of words, determine if string can be split into valid dictionary words
// Example: s="leetcode", dict=["leet","code"] -> true. s="catsandog", dict=["cats","dog","sand","and","cat"] -> false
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
