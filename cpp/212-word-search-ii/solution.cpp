#include <vector>
#include <string>

class Solution {
    struct TrieNode {
        TrieNode* children[26];
        std::string* word;
        TrieNode() : word(nullptr) {
            for (int i = 0; i < 26; ++i) children[i] = nullptr;
        }
        ~TrieNode() {
            for (int i = 0; i < 26; ++i) {
                delete children[i];
            }
        }
    };

    TrieNode root;

    void insert(const std::string& w) {
        TrieNode* curr = &root;
        for (char c : w) {
            int idx = c - 'a';
            if (!curr->children[idx]) {
                curr->children[idx] = new TrieNode();
            }
            curr = curr->children[idx];
        }
        // Assuming unique words as per constraints, but safe to assign anyway
        // To avoid storing non-const in non-const, we assume words vector outlives or we store the string pointer.
        // Wait, words passed to findWords are const vector<string>&, we can store pointers to them.
    }

    void dfs(std::vector<std::vector<char>>& board, int r, int c, TrieNode* curr, std::vector<std::string>& result) {
        char ch = board[r][c];
        int idx = ch - 'a';
        if (!curr->children[idx]) return;

        curr = curr->children[idx];
        if (curr->word) {
            result.push_back(*(curr->word));
            curr->word = nullptr; // Deduplicate
        }

        board[r][c] = '#'; // Mark visited

        int dr[] = {-1, 1, 0, 0};
        int dc[] = {0, 0, -1, 1};

        for (int i = 0; i < 4; ++i) {
            int nr = r + dr[i];
            int nc = c + dc[i];
            if (nr >= 0 && nr < board.size() && nc >= 0 && nc < board[0].size() && board[nr][nc] != '#') {
                dfs(board, nr, nc, curr, result);
            }
        }

        board[r][c] = ch; // Restore
    }

public:
    std::vector<std::string> findWords(std::vector<std::vector<char>>& board, std::vector<std::string>& words) {
        for (std::string& w : words) {
            TrieNode* curr = &root;
            for (char c : w) {
                int idx = c - 'a';
                if (!curr->children[idx]) {
                    curr->children[idx] = new TrieNode();
                }
                curr = curr->children[idx];
            }
            curr->word = &w;
        }

        std::vector<std::string> result;
        int m = board.size();
        int n = board[0].size();

        for (int i = 0; i < m; ++i) {
            for (int j = 0; j < n; ++j) {
                dfs(board, i, j, &root, result);
            }
        }

        return result;
    }
};
