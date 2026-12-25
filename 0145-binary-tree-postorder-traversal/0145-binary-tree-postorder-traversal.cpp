class Solution {
public:
    vector<int> ans;

    void solve(TreeNode* root) {
        if(!root) return;

        solve(root->left);
        solve(root->right);

        ans.push_back(root->val);
    }

    vector<int> postorderTraversal(TreeNode* root) {
        ans.clear();
        solve(root);
        return ans;
    }
};