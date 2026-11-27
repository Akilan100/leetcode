#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n = items.size();
        vector<int> free_copies(n, 0);
        int min_price = 1e9;

        // Precompute unlocked free copies from divisibility
        for (int i = 0; i < n; ++i) {
            min_price = min(min_price, items[i][1]);
            int f_i = items[i][0];
            for (int j = 0; j < n; ++j) {
                if (i != j && items[j][0] % f_i == 0) {
                    free_copies[i]++;
                }
            }
        }

        // dp[b] stores the maximum copies obtained by buying at least 1 copy of a subset of items
        // with total cost exactly b.
        vector<int> dp(budget + 1, -1);
        dp[0] = 0;

        for (int i = 0; i < n; ++i) {
            int cost = items[i][1];
            int val = 1 + free_copies[i];
            for (int b = budget; b >= cost; --b) {
                if (dp[b - cost] != -1) {
                    dp[b] = max(dp[b], dp[b - cost] + val);
                }
            }
        }

        int max_total_items = 0;
        for (int b = 0; b <= budget; ++b) {
            if (dp[b] != -1) {
                int total = dp[b] + (budget - b) / min_price;
                max_total_items = max(max_total_items, total);
            }
        }

        return max_total_items;
    }
};
