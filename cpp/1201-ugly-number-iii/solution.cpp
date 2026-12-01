#include <algorithm>
#include <climits>

class Solution {
    long long gcd(long long x, long long y) {
        while (y != 0) {
            long long t = x % y;
            x = y;
            y = t;
        }
        return x;
    }

    long long lcm(long long x, long long y) {
        return (x / gcd(x, y)) * y;
    }

public:
    int nthUglyNumber(int n, int a, int b, int c) {
        long long la = a, lb = b, lc = c;
        long long ab = lcm(la, lb);
        long long ac = lcm(la, lc);
        long long bc = lcm(lb, lc);
        long long abc = lcm(ab, lc);

        long long lo = std::min(la, std::min(lb, lc));
        long long hi = std::min(static_cast<long long>(INT_MAX), static_cast<long long>(n) * lo);

        while (lo < hi) {
            long long mid = lo + (hi - lo) / 2;
            long long cnt = mid / la + mid / lb + mid / lc
                          - mid / ab - mid / ac - mid / bc
                          + mid / abc;
            if (cnt < n) {
                lo = mid + 1;
            } else {
                hi = mid;
            }
        }

        return static_cast<int>(lo);
    }
};
