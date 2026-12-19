
class Solution {
public:
    bool canJump(vector<int>& nums) {

        int maxReach = 0;
        int n = nums.size();

        for (int i = 0; i < n; i++) {

            // Current index is unreachable
            if (i > maxReach) {
                return false;
            }

            // Update maximum reachable position
            maxReach = max(maxReach, i + nums[i]);

            // Last index is reachable
            if (maxReach >= n - 1) {
                return true;
            }
        }

        return true;
    }
};
