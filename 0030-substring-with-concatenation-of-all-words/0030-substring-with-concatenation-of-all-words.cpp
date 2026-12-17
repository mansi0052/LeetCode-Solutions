
class Solution {
public:
    vector<int> findSubstring(string s, vector<string>& words) {

        vector<int> ans;

        int n = s.size();
        int k = words.size();
        
        if (k == 0) return ans;

        int len = words[0].size();
        int total = k * len;

        if (n < total) return ans;

        unordered_map<string, int> mp;

        for (string word : words) {
            mp[word]++;
        }

        // Try all possible starting offsets
        for (int i = 0; i < len; i++) {

            unordered_map<string, int> seen;

            int left = i;
            int count = 0;

            for (int right = i; right + len <= n; right += len) {

                string word = s.substr(right, len);

                if (mp.find(word) == mp.end()) {

                    seen.clear();
                    count = 0;
                    left = right + len;

                }
                else {

                    seen[word]++;
                    count++;

                    while (seen[word] > mp[word]) {

                        string leftWord = s.substr(left, len);

                        seen[leftWord]--;
                        count--;
                        left += len;
                    }

                    if (count == k) {

                        ans.push_back(left);

                        string leftWord = s.substr(left, len);

                        seen[leftWord]--;
                        count--;
                        left += len;
                    }
                }
            }
        }

        return ans;
    }
};
