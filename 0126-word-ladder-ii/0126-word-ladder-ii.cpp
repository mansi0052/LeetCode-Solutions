class Solution {
public:
    unordered_map<string, vector<string>> parent;
    vector<vector<string>> ans;
    vector<string> path;
    string start;

    void dfs(string word) {
        if (word == start) {
            vector<string> temp = path;
            reverse(temp.begin(), temp.end());
            ans.push_back(temp);
            return;
        }

        for (string p : parent[word]) {
            path.push_back(p);
            dfs(p);
            path.pop_back();
        }
    }

    vector<vector<string>> findLadders(
        string beginWord,
        string endWord,
        vector<string>& wordList) {

        ans.clear();
        parent.clear();
        path.clear();

        start = beginWord;

        unordered_set<string> dict(
            wordList.begin(), wordList.end()
        );

        if (!dict.count(endWord))
            return ans;

        queue<string> q;
        q.push(beginWord);

        dict.erase(beginWord);

        bool found = false;

        // BFS
        while (!q.empty() && !found) {
            int sz = q.size();

            unordered_set<string> nextLevel;

            while (sz--) {
                string word = q.front();
                q.pop();

                for (int i = 0; i < word.size(); i++) {
                    string temp = word;

                    for (char c = 'a'; c <= 'z'; c++) {
                        if (c == word[i])
                            continue;

                        temp[i] = c;

                        if (dict.count(temp)) {

                            // Record every parent
                            parent[temp].push_back(word);

                            if (nextLevel.insert(temp).second) {
                                q.push(temp);
                            }

                            if (temp == endWord)
                                found = true;
                        }
                    }
                }
            }

            // Remove visited words only after the whole level
            for (const string& w : nextLevel) {
                dict.erase(w);
            }
        }

        if (!found)
            return ans;

        // DFS to construct all shortest paths
        path.push_back(endWord);
        dfs(endWord);

        return ans;
    }
};