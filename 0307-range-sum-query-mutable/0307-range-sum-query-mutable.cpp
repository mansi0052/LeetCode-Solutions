class NumArray {
    vector<int> bit, nums;
    int n;

    void updateBIT(int i, int diff) {
        while (i <= n) {
            bit[i] += diff;
            i += i & -i;
        }
    }

    int query(int i) {
        int sum = 0;

        while (i > 0) {
            sum += bit[i];
            i -= i & -i;
        }

        return sum;
    }

public:
    NumArray(vector<int>& arr) {
        nums = arr;
        n = nums.size();
        bit.assign(n + 1, 0);

        for (int i = 0; i < n; i++)
            updateBIT(i + 1, nums[i]);
    }

    void update(int index, int val) {
        int diff = val - nums[index];
        nums[index] = val;
        updateBIT(index + 1, diff);
    }

    int sumRange(int left, int right) {
        return query(right + 1) - query(left);
    }
};