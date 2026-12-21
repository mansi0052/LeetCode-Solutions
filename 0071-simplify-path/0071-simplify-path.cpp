class Solution {
public:
    string simplifyPath(string path) {
        vector<string> st;
        stringstream ss(path);
        string s;

        while (getline(ss, s, '/')) {
            if (s == "" || s == ".") continue;

            if (s == "..") {
                if (!st.empty()) st.pop_back();
            }
            else {
                st.push_back(s);
            }
        }

        string ans = "";
        for (string x : st) {
            ans += "/" + x;
        }

        return ans.empty() ? "/" : ans;
    }
};