// Problem: Edit distance - minimum operations to transform one string to another
// Given two strings, find minimum number of operations (insert, delete, substitute) to convert s1 to s2
// Time: O(n*m), Space: O(m) optimized from O(n*m)
int editDistance(string &s1, string &s2) {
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
