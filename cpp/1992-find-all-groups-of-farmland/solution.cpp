#include <vector>
using namespace std;

class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size();
        int n = land[0].size();
        vector<vector<int>> result;

        for (int r = 0; r < m; ++r) {
            for (int c = 0; c < n; ++c) {
                if (land[r][c] == 0 ||
                    (r > 0 && land[r - 1][c] == 1) ||
                    (c > 0 && land[r][c - 1] == 1)) {
                    continue;
                }

                int bottom = r;
                int right = c;
                while (bottom + 1 < m && land[bottom + 1][c] == 1) {
                    ++bottom;
                }
                while (right + 1 < n && land[r][right + 1] == 1) {
                    ++right;
                }

                result.push_back({r, c, bottom, right});
            }
        }

        return result;
    }
};
