// Last updated: 12/29/2026, 9:04:50 PM
class Solution {
public:
    bool stoneGameIX(vector<int>& stones) {
        vector<int> cnt(3);
        for (int s : stones) cnt[s % 3]++;
        vector<int> t = {cnt[0], cnt[2], cnt[1]};
        return check(cnt) || check(t);
    }

private:
    bool check(vector<int>& c) {
        if (c[1] == 0) return false;
        --c[1];
        int turn = 1 + min(c[1], c[2]) * 2 + c[0];
        if (c[1] > c[2]) {
            --c[1];
            ++turn;
        }
        return turn % 2 == 1 && c[1] != c[2];
    }
};
