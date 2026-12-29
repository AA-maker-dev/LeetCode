// Last updated: 12/29/2026, 9:06:30 PM
#include <string>
using namespace std;

class Solution {
public:
    string longestPalindrome(string s) {
        if (s.empty()) return "";
        int start = 0, maxLen = 0;
        for (int i = 0; i < (int)s.size(); i++) {
            expand(s, i, i, start, maxLen);
            expand(s, i, i + 1, start, maxLen);
        }
        return s.substr(start, maxLen);
    }

private:
    void expand(const string& s, int left, int right, int& start, int& maxLen) {
        while (left >= 0 && right < (int)s.size() && s[left] == s[right]) {
            if (right - left + 1 > maxLen) {
                start = left;
                maxLen = right - left + 1;
            }
            left--;
            right++;
        }
    }
};
