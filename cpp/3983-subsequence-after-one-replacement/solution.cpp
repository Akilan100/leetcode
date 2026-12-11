#include <string>
#include <vector>
using namespace std;

class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size(), m = t.size();
        vector<int> prefix(n + 1, m + 1), suffix(n + 1, -1);

        prefix[0] = 0;
        int pos = 0;
        for (int i = 0; i < n; ++i) {
            while (pos < m && t[pos] != s[i]) ++pos;
            if (pos == m) break;
            prefix[i + 1] = ++pos;
        }

        suffix[n] = m;
        pos = m - 1;
        for (int i = n - 1; i >= 0; --i) {
            while (pos >= 0 && t[pos] != s[i]) --pos;
            if (pos < 0) break;
            suffix[i] = pos--;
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
