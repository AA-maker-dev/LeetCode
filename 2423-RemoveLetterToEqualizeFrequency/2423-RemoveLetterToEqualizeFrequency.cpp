// Last updated: 12/29/2026, 9:04:44 PM
class Solution {
public:
    bool equalFrequency(string word) {
        vector<int> cnt(26, 0);
        for (char c : word) cnt[c - 'a']++;

        for (int i = 0; i < 26; ++i) {
            if (cnt[i] == 0) continue;
            cnt[i]--; // remove one occurrence of letter i

            int target = 0;
            bool ok = true;
            for (int j = 0; j < 26; ++j) {
                if (cnt[j] == 0) continue;
                if (target == 0) target = cnt[j];
                else if (cnt[j] != target) { ok = false; break; }
            }

            if (ok) return true; // remaining non-zero counts are all equal
            cnt[i]++; // restore
        }
        return false;
    }
};