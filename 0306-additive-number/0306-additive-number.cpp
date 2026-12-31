class Solution {
public:
    bool check(string a, string b, string rest) {
        while (!rest.empty()) {
            string sum = to_string(stoll(a) + stoll(b));

            if (rest.substr(0, sum.size()) != sum)
                return false;

            rest = rest.substr(sum.size());
            a = b;
            b = sum;
        }

        return true;
    }

    bool isAdditiveNumber(string num) {
        int n = num.size();

        for (int i = 1; i <= n / 2; i++) {
            for (int j = 1; j <= (n - i) / 2; j++) {
                string a = num.substr(0, i);
                string b = num.substr(i, j);

                if ((a.size() > 1 && a[0] == '0') ||
                    (b.size() > 1 && b[0] == '0'))
                    continue;

                if (check(a, b, num.substr(i + j)))
                    return true;
            }
        }

        return false;
    }
};