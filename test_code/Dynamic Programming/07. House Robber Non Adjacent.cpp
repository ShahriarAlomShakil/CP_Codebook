// Problem: Maximum sum of non-adjacent elements in array
// Time: O(n), Space: O(1)
int maxSumNonAdjacent(vl &arr) {
    int n = arr.size();
    if (n == 0) return 0;
    if (n == 1) return arr[0];
    int incl = arr[0], excl = 0;
    for (int i = 1; i < n; i++) {
        int newExcl = max(incl, excl);
        incl = excl + arr[i];
        excl = newExcl;
    }
    return max(incl, excl);
}
// House robber in circular array
int houseRobberCircular(vl &arr) {
    int n = arr.size();
    if (n == 0) return 0;
    if (n == 1) return arr[0];
    if (n == 2) return max(arr[0], arr[1]);
    // Case 1: Rob first house, can't rob last
    vl arr1(arr.begin(), arr.end() - 1);
    // Case 2: Don't rob first house, can rob last
    vl arr2(arr.begin() + 1, arr.end());
    return max(maxSumNonAdjacent(arr1), maxSumNonAdjacent(arr2));
}
// Maximum sum path in binary tree (non-adjacent nodes)
struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};
pair<int, int> robTree(TreeNode* root) {
    if (!root) return {0, 0};
    auto left = robTree(root->left);
    auto right = robTree(root->right);
    int rob = root->val + left.second + right.second;
    int notRob = max(left.first, left.second) + max(right.first, right.second);
    return {rob, notRob};
}
int houseRobberTree(TreeNode* root) {
    auto result = robTree(root);
    return max(result.first, result.second);
}
