#include <vector>
#include <algorithm>
#include <cstdlib>
using namespace std;

class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        const long long M = 100000;
        vector<int> sorted = nums;
        sort(sorted.begin(), sorted.end());

        long long largestAbs1 = 0, largestAbs2 = 0;
        for (int x : nums) {
            long long a = llabs(static_cast<long long>(x));
            if (a >= largestAbs1) {
                largestAbs2 = largestAbs1;
                largestAbs1 = a;
            } else if (a > largestAbs2) {
                largestAbs2 = a;
            }
        }

        long long answer = M * largestAbs1 * largestAbs2;

        if (nums.size() >= 4) {
            int n = sorted.size();
            answer = max(answer, 1LL * sorted[n - 1] * sorted[n - 2] * sorted[n - 3]);
            answer = max(answer, 1LL * sorted[0] * sorted[1] * sorted[n - 1]);
        }

        return answer;
    }
};
