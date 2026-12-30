
class Solution {
public:
    string below20[20] = {
        "", "One", "Two", "Three", "Four", "Five",
        "Six", "Seven", "Eight", "Nine", "Ten",
        "Eleven", "Twelve", "Thirteen", "Fourteen",
        "Fifteen", "Sixteen", "Seventeen", "Eighteen",
        "Nineteen"
    };

    string tens[10] = {
        "", "", "Twenty", "Thirty", "Forty",
        "Fifty", "Sixty", "Seventy", "Eighty", "Ninety"
    };

    string convert(int num) {
        if (num == 0)
            return "";

        if (num < 20)
            return below20[num] + " ";

        if (num < 100)
            return tens[num / 10] + " " + convert(num % 10);

        return below20[num / 100] + " Hundred " +
               convert(num % 100);
    }

    string numberToWords(int num) {
        if (num == 0)
            return "Zero";

        string ans = "";

        vector<int> divisor = {
            1000000000, 1000000, 1000, 1
        };

        vector<string> units = {
            "Billion", "Million", "Thousand", ""
        };

        for (int i = 0; i < 4; i++) {
            int part = num / divisor[i];

            if (part > 0) {
                ans += convert(part);
                if (units[i] != "")
                    ans += units[i] + " ";

                num %= divisor[i];
            }
        }

        // Remove trailing spaces
        while (!ans.empty() && ans.back() == ' ')
            ans.pop_back();

        return ans;
    }
};
