#include <string>
using namespace std;

class Solution {
public:
    string replaceDigits(string s) {
        for (int i = 1; i < static_cast<int>(s.size()); i += 2) {
            s[i] = s[i - 1] + (s[i] - '0');
        }
        return s;
    }
};
