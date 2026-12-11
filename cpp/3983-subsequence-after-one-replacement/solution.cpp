#include <string>
#include <vector>
using namespace std;

class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size(), m = t.size();
        if (n > m) return false;

        vector<int> prefix(n + 1), suffix(n + 1);
        int j = 0;
        for (int i = 0; i < n; ++i) {
            while (j < m && t[j] != s[i]) ++j;
            if (j == m) prefix[i + 1] = m + 1;
            else {
                ++j;
                prefix[i + 1] = j;
            }
            if (prefix[i + 1] == m + 1) {
                for (int k = i + 2; k <= n; ++k) prefix[k] = m + 1;
                break;
            }
        }

        j = m - 1;
        suffix[n] = m;
        for (int i = n - 1; i >= 0; --i) {
            while (j >= 0 && t[j] != s[i]) --j;
            if (j < 0) suffix[i] = -1;
            else suffix[i] = j--;
        }

        if (prefix[n] <= m) return true;
        for (int i = 0; i < n; ++i) {
            if (prefix[i] <= m && suffix[i + 1] >= 0 &&
                prefix[i] < suffix[i + 1]) {
                return true;
            }
        }
        return false;
    }
};
