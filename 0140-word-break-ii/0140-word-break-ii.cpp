class Solution {
public:
    unordered_set<string> st;
    unordered_map<int, vector<string>> memo;

    vector<string> solve(string& s, int start) {
        if(start == s.size()) {
            return {""};
        }

        if(memo.count(start)) {
            return memo[start];
        }

        vector<string> ans;

        for(int i = start; i < s.size(); i++) {
            string word = s.substr(start, i-start+1);

            if(st.count(word)) {
                vector<string> rest = solve(s, i+1);

                for(string r : rest) {
                    if(r.empty()) {
                        ans.push_back(word);
                    }
                    else {
                        ans.push_back(word + " " + r);
                    }
                }
            }
        }

        return memo[start] = ans;
    }

    vector<string> wordBreak(string s, vector<string>& wordDict) {
        st = unordered_set<string>(wordDict.begin(), wordDict.end());
        memo.clear();

        return solve(s, 0);
    }
};