#include <vector>
#include <unordered_map>
#include <algorithm>
using namespace std;

class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, vector<int>> graph;
        unordered_map<int, int> degreeDiff;

        for (const auto& edge : pairs) {
            graph[edge[0]].push_back(edge[1]);
            ++degreeDiff[edge[0]];
            --degreeDiff[edge[1]];
        }

        int start = pairs[0][0];
        for (const auto& [vertex, diff] : degreeDiff) {
            if (diff == 1) {
                start = vertex;
                break;
            }
        }

        vector<int> stack{start};
        vector<int> path;
        path.reserve(pairs.size() + 1);

        while (!stack.empty()) {
            int vertex = stack.back();
            auto& edges = graph[vertex];
            if (!edges.empty()) {
                int next = edges.back();
                edges.pop_back();
                stack.push_back(next);
            } else {
                path.push_back(vertex);
                stack.pop_back();
            }
        }

        reverse(path.begin(), path.end());
        vector<vector<int>> result;
        result.reserve(pairs.size());
        for (int i = 1; i < static_cast<int>(path.size()); ++i) {
            result.push_back({path[i - 1], path[i]});
        }
        return result;
    }
};
