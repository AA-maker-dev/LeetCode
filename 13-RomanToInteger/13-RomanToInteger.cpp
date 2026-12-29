// Last updated: 12/29/2026, 9:05:52 PM
class Solution {
public:
    int romanToInt(string s) {
        unordered_map<char, int> val = {
            {'I', 1}, {'V', 5}, {'X', 10}, {'L', 50},
            {'C', 100}, {'D', 500}, {'M', 1000}
        };
        int n = s.size();
        int result = 0;
        for (int i = 0; i < n; ++i) {
            if (i + 1 < n && val[s[i]] < val[s[i + 1]]) {
                result += val[s[i + 1]] - val[s[i]];
                ++i;
            } else {
                result += val[s[i]];
            }
        }
        return result;
    }
};
