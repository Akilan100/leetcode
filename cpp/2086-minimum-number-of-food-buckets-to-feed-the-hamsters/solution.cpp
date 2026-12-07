#include <string>
using namespace std;

class Solution {
public:
    int minimumBuckets(string hamsters) {
        int buckets = 0;
        int n = hamsters.size();

        for (int i = 0; i < n; ++i) {
            if (hamsters[i] != 'H') continue;
            if (i > 0 && hamsters[i - 1] == 'B') continue;

            if (i + 1 < n && hamsters[i + 1] == '.') {
                hamsters[i + 1] = 'B';
                ++buckets;
            } else if (i > 0 && hamsters[i - 1] == '.') {
                hamsters[i - 1] = 'B';
                ++buckets;
            } else {
                return -1;
            }
        }

        return buckets;
    }
};
