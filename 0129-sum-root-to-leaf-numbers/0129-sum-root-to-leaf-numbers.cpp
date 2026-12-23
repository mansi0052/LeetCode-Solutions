class Solution {
public:
    int ans = 0;

    void dfs(TreeNode* root, int sum) {
        if (!root) return;

        sum = sum * 10 + root->val;

        if (!root->left && !root->right) {
            ans += sum;
            return;
        }

        dfs(root->left, sum);
        dfs(root->right, sum);
    }

    int sumNumbers(TreeNode* root) {
        dfs(root, 0);
        return ans;
    }
};