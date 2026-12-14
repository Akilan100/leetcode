#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        vector<vector<int>> dp(m, vector<int>(n, 0));
        int total = 0;

        for (int r = m - 1; r >= 0; --r) {
            for (int c = 0; c < n; ++c) {
                if (!grid[r][c]) continue;
                dp[r][c] = 1;
                if (r + 1 < m && c > 0 && c + 1 < n) {
                    dp[r][c] += min({dp[r + 1][c - 1], dp[r + 1][c], dp[r + 1][c + 1]});
                }
                total += dp[r][c] - 1;
            }
        }

        fill(dp.begin(), dp.end(), vector<int>(n, 0));
        for (int r = 0; r < m; ++r) {
            for (int c = 0; c < n; ++c) {
                if (!grid[r][c]) continue;
                dp[r][c] = 1;
                if (r > 0 && c > 0 && c + 1 < n) {
                    dp[r][c] += min({dp[r - 1][c - 1], dp[r - 1][c], dp[r - 1][c + 1]});
                }
                total += dp[r][c] - 1;
            }
        }

        return total;
    }
};
