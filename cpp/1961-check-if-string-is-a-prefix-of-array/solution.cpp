#include <string>
#include <vector>
using namespace std;

class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string prefix;
        for (const string& word : words) {
            if (prefix.size() + word.size() > s.size()) return false;
            prefix += word;
            if (prefix == s) return true;
        }
        return false;
    }
};
