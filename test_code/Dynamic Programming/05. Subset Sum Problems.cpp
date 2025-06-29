// Problem: Subset sum - check if subset with given sum exists
// Time: O(n*sum), Space: O(sum)
bool subsetSum(vl &arr, int sum) {
    vl dp(sum + 1, false);
    dp[0] = true;
    for (auto num : arr) {
        for (int s = sum; s >= num; s--) {
            dp[s] = dp[s] || dp[s - num];
        }
    }
    return dp[sum];
}
// check if array can be partitioned into two subsets with equal sum
bool canPartition(vl &arr) {
    int total = 0;
    for (auto x : arr) total += x;
    if (total % 2) return false;
    return subsetSum(arr, total / 2);
}
// Count subsets with given sum
int countSubsets(vl &arr, int sum) {
    vl dp(sum + 1, 0);
    dp[0] = 1;
    for (auto num : arr) {
        for (int s = sum; s >= num; s--) {
            dp[s] += dp[s - num];
        }
    }
    return dp[sum];
}
// Minimum subset sum difference
int minSubsetSumDiff(vl &arr) {
    int total = 0;
    for (auto x : arr) total += x;
    vl dp(total / 2 + 1, false);
    dp[0] = true;
    for (auto num : arr) {
        for (int s = total / 2; s >= num; s--) {
            dp[s] = dp[s] || dp[s - num];
        }
    }
    int maxSum = 0;
    for (int i = total / 2; i >= 0; i--) {
        if (dp[i]) {
            maxSum = i;
            break;
        }
    }
    return total - 2 * maxSum;
}
