#include <vector>
#include <string>
#include <algorithm>
#include <numeric>

using namespace std;

class DisjointSet {
    vector<int> parent;
public:
    DisjointSet(int n) {
        parent.resize(n);
        iota(parent.begin(), parent.end(), 0);
    }

    int find(int i) {
        if (parent[i] == i)
            return i;
        return parent[i] = find(parent[i]);
    }

    void unite(int i, int j) {
        int root_i = find(i);
        int root_j = find(j);
        if (root_i != root_j) {
            parent[root_i] = root_j;
        }
    }
};

class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.length();
        DisjointSet ds(n);

        for (const auto& pair : pairs) {
            ds.unite(pair[0], pair[1]);
        }

        vector<vector<int>> indices(n);
        for (int i = 0; i < n; ++i) {
            indices[ds.find(i)].push_back(i);
        }

        for (int i = 0; i < n; ++i) {
            if (indices[i].empty()) continue;

            string chars = "";
            for (int idx : indices[i]) {
                chars += s[idx];
            }

            sort(chars.begin(), chars.end());
            sort(indices[i].begin(), indices[i].end());

            for (size_t j = 0; j < indices[i].size(); ++j) {
                s[indices[i][j]] = chars[j];
            }
        }

        return s;
    }
};
