class Solution {
    struct TrieNode {
        TrieNode* children[26] = {nullptr};
        bool isEnd = false;
    };

    TrieNode* root = new TrieNode();
    unordered_map<int, vector<string>> memo;

    void insert(const string& word) {
        TrieNode* curr = root;
        for (char c : word) {
            int idx = c - 'a';
            if (!curr->children[idx]) {
                curr->children[idx] = new TrieNode();
            }
            curr = curr->children[idx];
        }
        curr->isEnd = true;
    }

    vector<string> dfs(const string& s, int start) {
        if (memo.count(start)) {
            return memo[start];
        }
        if (start == s.length()) {
            return {""};
        }

        vector<string> result;
        TrieNode* curr = root;

        for (int i = start; i < s.length(); ++i) {
            int idx = s[i] - 'a';
            if (!curr->children[idx]) {
                break; // No dictionary word has this prefix
            }
            curr = curr->children[idx];

            if (curr->isEnd) {
                string word = s.substr(start, i - start + 1);
                vector<string> subSentences = dfs(s, i + 1);
                for (const string& sub : subSentences) {
                    result.push_back(word + (sub.empty() ? "" : " " + sub));
                }
            }
        }

        return memo[start] = result;
    }

public:
    vector<string> wordBreak(string s, vector<string>& wordDict) {
        for (const string& word : wordDict) {
            insert(word);
        }
        return dfs(s, 0);
    }
};
