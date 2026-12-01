#include <algorithm>

class Solution {
private:
    long long gcd(long long x, long long y) {
        while (y != 0) {
            long long t = x % y;
            x = y;
            y = t;
        }
        return x;
    }

    long long lcm(long long x, long long y) {
        if (x > 2000000000LL || y > 2000000000LL) {
            return 2000000001LL;
        }
        long long d = x / gcd(x, y);
        if (d > 2000000000LL / y) {
            return 2000000001LL;
        }
        return d * y;
    }

public:
    int nthUglyNumber(int n, int a, int b, int c) {
        long long la = a;
        long long lb = b;
        long long lc = c;
        long long ab = lcm(la, lb);
        long long ac = lcm(la, lc);
        long long bc = lcm(lb, lc);
        long long abc = lcm(ab, lc);

        long long lo = 1;
        long long hi = std::min(2000000000LL, static_cast<long long>(n) * std::min(la, std::min(lb, lc)));

        while (lo < hi) {
            long long mid = lo + (hi - lo) / 2;
            long long cnt = mid / la + mid / lb + mid / lc
                          - mid / ab - mid / ac - mid / bc
                          + mid / abc;
            if (cnt >= n) {
                hi = mid;
            } else {
                lo = mid + 1;
            }
        }

        return static_cast<int>(lo);
    }
};
