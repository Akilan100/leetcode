#include <vector>
#include <numeric>

using namespace std;

class Solution {
    struct DSU {
        vector<int> parent;
        vector<int> rank;
        DSU(int n) : parent(n), rank(n, 0) {
            iota(parent.begin(), parent.end(), 0);
        }
        int find(int i) {
            if (parent[i] == i)
                return i;
            return parent[i] = find(parent[i]);
        }
        void unite(int root_i, int root_j) {
            if (root_i != root_j) {
                if (rank[root_i] < rank[root_j])
                    swap(root_i, root_j);
                parent[root_j] = root_i;
                if (rank[root_i] == rank[root_j])
                    rank[root_i]++;
            }
        }
    };

public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        DSU dsu(n);
        vector<bool> result;
        result.reserve(requests.size());

        for (const auto& req : requests) {
            int root_u = dsu.find(req[0]);
            int root_v = dsu.find(req[1]);

            if (root_u == root_v) {
                result.push_back(true);
                continue;
            }

            bool can_friend = true;
            for (const auto& res : restrictions) {
                int root_x = dsu.find(res[0]);
                int root_y = dsu.find(res[1]);

                if ((root_u == root_x && root_v == root_y) || (root_u == root_y && root_v == root_x)) {
                    can_friend = false;
                    break;
                }
            }

            if (can_friend) {
                dsu.unite(root_u, root_v);
                result.push_back(true);
            } else {
                result.push_back(false);
            }
        }

        return result;
    }
};
