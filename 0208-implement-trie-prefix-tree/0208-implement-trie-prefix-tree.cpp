struct TrieNode {
    bool isWord = false;
    TrieNode* children[26] = {};
};


class Trie {
public:
    Trie() {
        root = new TrieNode();
    }

    ~Trie() {
        clear(root);
    }

    void insert(string word) {
        TrieNode* curre = root;

        for (char symbol : word) {
            int index = getIndex(symbol);

            if (curre->children[index] == nullptr)
                curre->children[index] = new TrieNode();
            curre = curre->children[index];
        }
        curre->isWord = true;
    }

    bool search(string word) {
        TrieNode* curre = root;

        for (char symbol : word) {
            int index = getIndex(symbol);

            if (curre->children[index] == nullptr)
                return false;
            curre = curre->children[index];
        }

        return curre->isWord;
    }

    bool startsWith(string prefix) {
        TrieNode* curre = root;

        for (char symbol : prefix) {
            int index = getIndex(symbol);

            if (curre->children[index] == nullptr)
                return false;
            curre = curre->children[index];
        }

        return true;
    }

private:
    TrieNode* root;

    int getIndex(char symbol) {
        return symbol - 'a';
    }

    void clear(TrieNode* node) {
        for (TrieNode* child : node->children) {
            if (child != nullptr)
                clear(child);
        }
        delete node;
    }
};

/**
 * Your Trie object will be instantiated and called as such:
 * Trie* obj = new Trie();
 * obj->insert(word);
 * bool param_2 = obj->search(word);
 * bool param_3 = obj->startsWith(prefix);
 */