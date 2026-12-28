class Solution {
public:
    struct Node {
        Node* child[26];
        string word;

        Node() {
            for (int i = 0; i < 26; i++)
                child[i] = nullptr;

            word = "";
        }
    };

    Node* root = new Node();

    void insert(string& word) {
        Node* curr = root;

        for (char c : word) {
            int idx = c - 'a';

            if (!curr->child[idx])
                curr->child[idx] = new Node();

            curr = curr->child[idx];
        }

        curr->word = word;
    }

    void dfs(vector<vector<char>>& board, int i, int j,
             Node* node, vector<string>& ans) {

        char c = board[i][j];

        if (c == '#' || !node->child[c - 'a'])
            return;

        node = node->child[c - 'a'];

        if (node->word != "") {
            ans.push_back(node->word);
            node->word = "";
        }

        board[i][j] = '#';

        int m = board.size();
        int n = board[0].size();

        if (i > 0)
            dfs(board, i - 1, j, node, ans);

        if (j > 0)
            dfs(board, i, j - 1, node, ans);

        if (i < m - 1)
            dfs(board, i + 1, j, node, ans);

        if (j < n - 1)
            dfs(board, i, j + 1, node, ans);

        board[i][j] = c;
    }

    vector<string> findWords(vector<vector<char>>& board,
                             vector<string>& words) {

        for (string& word : words)
            insert(word);

        vector<string> ans;

        for (int i = 0; i < board.size(); i++) {
            for (int j = 0; j < board[0].size(); j++) {
                dfs(board, i, j, root, ans);
            }
        }

        return ans;
    }
};