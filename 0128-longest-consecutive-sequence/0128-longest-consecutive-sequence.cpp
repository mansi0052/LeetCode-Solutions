class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> st(nums.begin(), nums.end());

        int ans = 0;

        for (int num : st) {
            if (num != INT_MIN && st.count(num - 1))
                continue;

            int curr = num;
            int len = 1;

            while (curr != INT_MAX && st.count(curr + 1)) {
                curr++;
                len++;
            }

            ans = max(ans, len);
        }

        return ans;
    }
};