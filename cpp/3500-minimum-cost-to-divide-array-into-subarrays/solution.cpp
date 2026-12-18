#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();
        vector<long long> prefixNums(n + 1, 0), prefixCost(n + 1, 0);
        
        for (int i = 0; i < n; ++i) {
            prefixNums[i + 1] = prefixNums[i] + nums[i];
            prefixCost[i + 1] = prefixCost[i] + cost[i];
        }
        
        const long long INF = (1LL << 62);
        vector<long long> dp(n + 1, INF);
        dp[0] = 0;
        
        for (int r = 1; r <= n; ++r) {
            for (int p = 0; p < r; ++p) {
                long long segmentCost = prefixNums[r] * (prefixCost[r] - prefixCost[p]);
                long long cutCost = (p > 0) ? 1LL * k * (prefixCost[n] - prefixCost[p]) : 0;
                dp[r] = min(dp[r], dp[p] + segmentCost + cutCost);
            }
        }
        
        return dp[n] + 1LL * k * prefixCost[n];
    }
};
