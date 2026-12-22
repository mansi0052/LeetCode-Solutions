class Solution {
public:
    TreeNode* build(ListNode*& head, int l, int r) {
        if (l > r) return nullptr;

        int mid = l + (r-l)/2;

        TreeNode* left = build(head, l, mid-1);

        TreeNode* root = new TreeNode(head->val);
        root->left = left;

        head = head->next;

        root->right = build(head, mid+1, r);

        return root;
    }

    TreeNode* sortedListToBST(ListNode* head) {
        int n = 0;
        ListNode* temp = head;

        while (temp) {
            n++;
            temp = temp->next;
        }

        return build(head, 0, n-1);
    }
};