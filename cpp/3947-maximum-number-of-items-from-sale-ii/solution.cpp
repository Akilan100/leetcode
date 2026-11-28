#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n = items.size();
        long long min_price = 2e9;
        vector<int> cnt(n + 1, 0);

        for (int i = 0; i < n; ++i) {
            cnt[items[i][0]]++;
            if (items[i][1] < min_price) {
                min_price = items[i][1];
            }
        }

        // Count multiples using harmonic sieve: O(N log N)
        vector<int> mult(n + 1, 0);
        for (int f = 1; f <= n; ++f) {
            for (int k = f; k <= n; k += f) {
                mult[f] += cnt[k];
            }
        }

        // Filter valid 2-for-1 deals that beat base price
        vector<pair<long long, int>> pool;
        pool.reserve(n);
        long long threshold = 2 * min_price;

        for (int i = 0; i < n; ++i) {
            int m_i = mult[items[i][0]] - 1;
            long long p_i = items[i][1];
            if (m_i > 0 && p_i < threshold) {
                pool.emplace_back(p_i, m_i);
            }
        }

        // Greedily take cheapest 2-for-1 deals
        sort(pool.begin(), pool.end());

        long long cur_budget = budget;
        long long total_items = 0;

        for (const auto& entry : pool) {
            long long p = entry.first;
            int count = entry.second;
            if (cur_budget < p) {
                break;
            }
            long long take = min((long long)count, cur_budget / p);
            total_items += take * 2;
            cur_budget -= take * p;
        }

        // Spend remainder on cheapest item
        total_items += cur_budget / min_price;
        return (int)total_items;
    }
};
