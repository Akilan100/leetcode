#include <vector>
#include <queue>

using namespace std;

class Solution {
public:
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        int groupId = m;
        for (int i = 0; i < n; ++i) {
            if (group[i] == -1) {
                group[i] = groupId++;
            }
        }

        vector<vector<int>> itemGraph(n);
        vector<int> itemInDegree(n, 0);
        vector<vector<int>> groupGraph(groupId);
        vector<int> groupInDegree(groupId, 0);

        for (int i = 0; i < n; ++i) {
            int currGroup = group[i];
            for (int prev : beforeItems[i]) {
                int prevGroup = group[prev];
                if (prevGroup == currGroup) {
                    itemGraph[prev].push_back(i);
                    itemInDegree[i]++;
                } else {
                    groupGraph[prevGroup].push_back(currGroup);
                    groupInDegree[currGroup]++;
                }
            }
        }

        auto topoSort = [](int size, const vector<vector<int>>& graph, vector<int>& inDegree) {
            vector<int> order;
            queue<int> q;
            for (int i = 0; i < size; ++i) {
                if (inDegree[i] == 0) {
                    q.push(i);
                }
            }
            while (!q.empty()) {
                int u = q.front();
                q.pop();
                order.push_back(u);
                for (int v : graph[u]) {
                    if (--inDegree[v] == 0) {
                        q.push(v);
                    }
                }
            }
            if (order.size() == size) return order;
            return vector<int>();
        };

        vector<int> sortedGroups = topoSort(groupId, groupGraph, groupInDegree);
        if (sortedGroups.empty()) return {};

        vector<int> sortedItems = topoSort(n, itemGraph, itemInDegree);
        if (sortedItems.empty()) return {};

        vector<vector<int>> itemsPerGroup(groupId);
        for (int item : sortedItems) {
            itemsPerGroup[group[item]].push_back(item);
        }

        vector<int> result;
        for (int g : sortedGroups) {
            for (int item : itemsPerGroup[g]) {
                result.push_back(item);
            }
        }

        return result;
    }
};
