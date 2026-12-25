class Solution {
public:
    vector<int> ans;

    void solve(TreeNode* root) {
        if(!root) return;

        ans.push_back(root->val);

        solve(root->left);
        solve(root->right);
    }

    vector<int> preorderTraversal(TreeNode* root) {
        ans.clear();
        solve(root);
        return ans;
    }
};