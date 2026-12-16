
class Solution {
public:
    vector<string> ans;

    string mapping[10] = {
        "", "", "abc", "def", "ghi",
        "jkl", "mno", "pqrs", "tuv", "wxyz"
    };

    void solve(string &digits, int index, string &current) {

        // Base case: all digits processed
        if (index == digits.size()) {
            ans.push_back(current);
            return;
        }

        // Get letters corresponding to current digit
        string letters = mapping[digits[index] - '0'];

        // Try every possible letter
        for (char ch : letters) {

            current.push_back(ch);

            solve(digits, index + 1, current);

            // Backtrack
            current.pop_back();
        }
    }

    vector<string> letterCombinations(string digits) {

        if (digits.empty()) {
            return {};
        }

        string current = "";

        solve(digits, 0, current);

        return ans;
    }
};
