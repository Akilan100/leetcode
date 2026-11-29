#include <vector>
#include <numeric>

class Solution {
    struct DSU {
        std::vector<int> parent;
        std::vector<int> rank;
        DSU(int n) : parent(n), rank(n, 0) {
            std::iota(parent.begin(), parent.end(), 0);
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
                if (rank[root_i] < rank[root_j])
                    std::swap(root_i, root_j);
                parent[root_j] = root_i;
                if (rank[root_i] == rank[root_j])
                    rank[root_i]++;
            }
        }
    };

public:
    std::vector<bool> friendRequests(int n, std::vector<std::vector<int>>& restrictions, std::vector<std::vector<int>>& requests) {
        DSU dsu(n);
        std::vector<bool> result;
        result.reserve(requests.size());

        for (const auto& req : requests) {
            int root_u = dsu.find(req[0]);
            int root_v = dsu.find(req[1]);

            if (root_u == root_v) {
                result.push_back(true);
                continue;
            }

            bool can_befriend = true;
            for (const auto& res : restrictions) {
                int root_x = dsu.find(res[0]);
                int root_y = dsu.find(res[1]);

                if ((root_x == root_u && root_y == root_v) || (root_x == root_v && root_y == root_u)) {
                    can_befriend = false;
                    break;
                }
            }

            if (can_befriend) {
                dsu.unite(root_u, root_v);
                result.push_back(true);
            } else {
                result.push_back(false);
            }
        }

        return result;
    }
};
