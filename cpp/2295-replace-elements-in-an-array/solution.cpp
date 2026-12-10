#include <vector>
#include <unordered_map>

using namespace std;

class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> pos;
        pos.reserve(nums.size());
        for (int i = 0; i < static_cast<int>(nums.size()); ++i) {
            pos[nums[i]] = i;
        }
        for (const auto& op : operations) {
            int idx = pos[op[0]];
            nums[idx] = op[1];
            pos[op[1]] = idx;
        }
        return nums;
    }
};
