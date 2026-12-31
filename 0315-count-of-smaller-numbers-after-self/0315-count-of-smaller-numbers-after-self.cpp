class Solution {
public:
    vector<int> countSmaller(vector<int>& nums) {
        vector<int> sorted = nums;
        sort(sorted.begin(), sorted.end());

        sorted.erase(unique(sorted.begin(), sorted.end()), sorted.end());

        int n = nums.size();
        vector<int> bit(sorted.size() + 1, 0);
        vector<int> ans(n);

        auto update = [&](int i) {
            while (i < bit.size()) {
                bit[i]++;
                i += i & -i;
            }
        };

        auto query = [&](int i) {
            int sum = 0;

            while (i > 0) {
                sum += bit[i];
                i -= i & -i;
            }

            return sum;
        };

        for (int i = n - 1; i >= 0; i--) {
            int pos = lower_bound(sorted.begin(), sorted.end(), nums[i])
                      - sorted.begin() + 1;

            ans[i] = query(pos - 1);
            update(pos);
        }

        return ans;
    }
};