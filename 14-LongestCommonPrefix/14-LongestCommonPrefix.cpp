// Last updated: 12/29/2026, 9:05:50 PM
class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        if (strs.empty()) return "";
        int n = strs.size();
        int min_len = strs[0].size();
        for (int i = 1; i < n; ++i) {
            if (strs[i].size() < min_len) min_len = strs[i].size();
        }
        for (int j = 0; j < min_len; ++j) {
            for (int i = 1; i < n; ++i) {
                if (strs[i][j] != strs[0][j]) {
                    return strs[0].substr(0, j);
                }
            }
        }
        return strs[0].substr(0, min_len);
    }
};
