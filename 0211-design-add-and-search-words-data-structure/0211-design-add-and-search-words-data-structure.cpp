class WordDictionary {
public:
    struct Node {
        Node* child[26];
        bool isEnd;

        Node() {
            for (int i = 0; i < 26; i++)
                child[i] = nullptr;
            isEnd = false;
        }
    };

    Node* root;

    WordDictionary() {
        root = new Node();
    }

    void addWord(string word) {
        Node* curr = root;

        for (char c : word) {
            int idx = c - 'a';

            if (!curr->child[idx])
                curr->child[idx] = new Node();

            curr = curr->child[idx];
        }

        curr->isEnd = true;
    }

    bool searchHelper(string& word, int pos, Node* node) {
        if (pos == word.size())
            return node->isEnd;

        if (word[pos] == '.') {
            for (int i = 0; i < 26; i++) {
                if (node->child[i] &&
                    searchHelper(word, pos + 1, node->child[i]))
                    return true;
            }
            return false;
        }

        int idx = word[pos] - 'a';

        if (!node->child[idx])
            return false;

        return searchHelper(word, pos + 1, node->child[idx]);
    }

    bool search(string word) {
        return searchHelper(word, 0, root);
    }
};