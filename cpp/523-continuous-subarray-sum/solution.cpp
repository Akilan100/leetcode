#include <vector>
#include <unordered_map>

using namespace std;

class Solution {
public:
    bool checkSubarraySum(vector<int>& nums, int k) {
        unordered_map<int, int> remainder_index;
        remainder_index[0] = -1;
        long long running_sum = 0;

        for (int i = 0; i < static_cast<int>(nums.size()); ++i) {
            running_sum += nums[i];
            int rem = running_sum % k;

            auto it = remainder_index.find(rem);
            if (it != remainder_index.end()) {
                if (i - it->second >= 2) {
                    return true;
                }
            } else {
                remainder_index[rem] = i;
            }
        }

        return false;
    }
};
