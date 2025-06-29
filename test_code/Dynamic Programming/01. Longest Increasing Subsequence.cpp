// Problem: Find length of longest increasing subsequence
// Time: O(n log n), Space: O(n)
const int M = 1e5 + 10;
vl dp; 
int lisLength(vl &arr) {
    dp.clear();
    for (auto x : arr) {
        auto it = lower_bound(dp.begin(), dp.end(), x);
        if (it == dp.end()) {
            dp.PB(x);
        } else {
            *it = x;
        }
    }
    return dp.size();
}
// For actual LIS sequence
vl getLIS(vl &arr) {
    int n = arr.size();
    vl dp, parent(n, -1), pos(n);
    for (int i = 0; i < n; i++) {
        auto it = lower_bound(dp.begin(), dp.end(), arr[i]);
        pos[i] = it - dp.begin();
        if (it == dp.end()) {
            dp.PB(arr[i]);
        } else {
            *it = arr[i];
        }
        if (pos[i] > 0) {
            for (int j = i - 1; j >= 0; j--) {
                if (pos[j] == pos[i] - 1 && arr[j] < arr[i]) {
                    parent[i] = j;
                    break;
                }
            }
        }
    }
    vl lis;
    int cur = -1;
    for (int i = 0; i < n; i++) {
        if (pos[i] == dp.size() - 1) {
            cur = i;
            break;
        }
    }
    while (cur != -1) {
        lis.PB(arr[cur]);
        cur = parent[cur];
    }
    reverse(lis.begin(), lis.end());
    return lis;
}
