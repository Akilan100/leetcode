#include <bitset>
#include <string>
#include <vector>

using namespace std;

class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n = s.size();
        int m = sub.size();
        bitset<5001> pos[128];
        for (int i = 0; i < n; ++i) {
            pos[static_cast<unsigned char>(s[i])].set(i);
        }

        bitset<5001> valid[128];
        for (int c = 0; c < 128; ++c) {
            valid[c] = pos[c];
        }
        for (const auto& mp : mappings) {
            valid[static_cast<unsigned char>(mp[0])] |= pos[static_cast<unsigned char>(mp[1])];
        }

        bitset<5001> ans;
        for (int i = 0; i <= n - m; ++i) {
            ans.set(i);
        }
        for (int j = 0; j < m; ++j) {
            ans &= (valid[static_cast<unsigned char>(sub[j])] >> j);
            if (ans.none()) {
                return false;
            }
        }
        return ans.any();
    }
};
