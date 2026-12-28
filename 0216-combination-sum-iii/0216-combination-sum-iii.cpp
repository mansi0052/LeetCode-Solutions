class Solution {
public:
    vector<vector<int>> ans;

    void backtrack(int start, int k, int target,
                   vector<int>& curr) {

        if (curr.size() == k) {
            if (target == 0)
                ans.push_back(curr);

            return;
        }

        for (int i = start; i <= 9; i++) {
            if (i > target)
                break;

            curr.push_back(i);

            backtrack(i + 1, k, target - i, curr);

            curr.pop_back();
        }
    }

    vector<vector<int>> combinationSum3(int k, int n) {
        vector<int> curr;

        backtrack(1, k, n, curr);

        return ans;
    }
};