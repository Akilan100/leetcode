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
        vector<int> itemIndegree(n, 0);
        vector<vector<int>> groupGraph(groupId);
        vector<int> groupIndegree(groupId, 0);

        for (int i = 0; i < n; ++i) {
            int currGroup = group[i];
            for (int prev : beforeItems[i]) {
                int prevGroup = group[prev];
                itemGraph[prev].push_back(i);
                itemIndegree[i]++;
                
                if (currGroup != prevGroup) {
                    groupGraph[prevGroup].push_back(currGroup);
                    groupIndegree[currGroup]++;
                }
            }
        }

        auto topoSort = [](int numNodes, const vector<vector<int>>& graph, vector<int>& indegree) {
            queue<int> q;
            for (int i = 0; i < numNodes; ++i) {
                if (indegree[i] == 0) {
                    q.push(i);
                }
            }

            vector<int> order;
            while (!q.empty()) {
                int u = q.front();
                q.pop();
                order.push_back(u);

                for (int v : graph[u]) {
                    if (--indegree[v] == 0) {
                        q.push(v);
                    }
                }
            }

            if (order.size() == numNodes) {
                return order;
            }
            return vector<int>();
        };

        vector<int> itemOrder = topoSort(n, itemGraph, itemIndegree);
        if (itemOrder.empty()) return {};

        vector<int> groupOrder = topoSort(groupId, groupGraph, groupIndegree);
        if (groupOrder.empty()) return {};

        vector<vector<int>> itemsInGroup(groupId);
        for (int item : itemOrder) {
            itemsInGroup[group[item]].push_back(item);
        }

        vector<int> result;
        for (int g : groupOrder) {
            for (int item : itemsInGroup[g]) {
                result.push_back(item);
            }
        }

        return result;
    }
};
