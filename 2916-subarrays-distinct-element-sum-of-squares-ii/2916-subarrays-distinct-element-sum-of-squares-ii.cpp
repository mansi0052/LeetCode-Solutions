
class Solution {
    static const int MOD = 1e9 + 7;

    struct Node {
        long long sum = 0;
        long long sq = 0;
        long long lazy = 0;
    };

    vector<Node> seg;
    int n;

    void apply(int idx, int l, int r, long long val) {
        long long len = r - l + 1;

        long long oldSum = seg[idx].sum;

        seg[idx].sq = (seg[idx].sq
                    + 2 * val % MOD * oldSum % MOD
                    + val * val % MOD * len % MOD) % MOD;

        seg[idx].sum = (oldSum + val * len) % MOD;

        seg[idx].lazy = (seg[idx].lazy + val) % MOD;
    }

    void push(int idx, int l, int r) {
        if (seg[idx].lazy == 0 || l == r)
            return;

        int mid = (l + r) / 2;
        long long val = seg[idx].lazy;

        apply(idx * 2, l, mid, val);
        apply(idx * 2 + 1, mid + 1, r, val);

        seg[idx].lazy = 0;
    }

    void update(int idx, int l, int r,
                int ql, int qr, long long val) {

        if (qr < l || ql > r)
            return;

        if (ql <= l && r <= qr) {
            apply(idx, l, r, val);
            return;
        }

        push(idx, l, r);

        int mid = (l + r) / 2;

        update(idx * 2, l, mid, ql, qr, val);
        update(idx * 2 + 1, mid + 1, r, ql, qr, val);

        seg[idx].sum =
            (seg[idx * 2].sum + seg[idx * 2 + 1].sum) % MOD;

        seg[idx].sq =
            (seg[idx * 2].sq + seg[idx * 2 + 1].sq) % MOD;
    }

public:
    int sumCounts(vector<int>& nums) {
        n = nums.size();

        seg.assign(4 * n + 1, Node());

        vector<int> last(100001, -1);

        long long ans = 0;

        for (int r = 0; r < n; r++) {

            int x = nums[r];
            int prev = last[x];

            update(1, 0, n - 1, prev + 1, r, 1);

            last[x] = r;

            ans = (ans + seg[1].sq) % MOD;
        }

        return ans;
    }
};
