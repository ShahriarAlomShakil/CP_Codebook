// Problem: Find contiguous subarray with largest sum
// Time: O(n), Space: O(1)
int maxSubarraySum(vl &arr) {
    int maxSum = arr[0], currentSum = arr[0];
    for (int i = 1; i < arr.size(); i++) {
        currentSum = max(arr[i], currentSum + arr[i]);
        maxSum = max(maxSum, currentSum);
    }
    return maxSum;
}
// Problem: Find both the maximum sum and start/end positions
pair<int, pair<int, int>> maxSubarrayWithIndices(vl &arr) {
    int maxSum = arr[0], currentSum = arr[0];
    int start = 0, end = 0, tempStart = 0;
    for (int i = 1; i < arr.size(); i++) {
        if (currentSum < 0) {
            currentSum = arr[i];
            tempStart = i;
        } else {
            currentSum += arr[i];
        }
        if (currentSum > maxSum) {
            maxSum = currentSum;
            start = tempStart;
            end = i;
        }
    }
    return {maxSum, {start, end}};
}
// Problem: Maximum sum circular subarray
int maxCircularSubarray(vl &arr) {
    int normalMax = maxSubarraySum(arr);
    int totalSum = 0;
    for (int i = 0; i < arr.size(); i++) {
        totalSum += arr[i];
        arr[i] = -arr[i];
    }
    int circularMax = totalSum + maxSubarraySum(arr);
    return max(normalMax, circularMax);
}
// Problem: Find contiguous subarray with largest product
int maxProductSubarray(vl &arr) {
    int maxProd = arr[0], minProd = arr[0], result = arr[0];
    for (int i = 1; i < arr.size(); i++) {
        if (arr[i] < 0) swap(maxProd, minProd);
        maxProd = max(arr[i], maxProd * arr[i]);
        minProd = min(arr[i], minProd * arr[i]);
        result = max(result, maxProd);
    }
    return result;
}
