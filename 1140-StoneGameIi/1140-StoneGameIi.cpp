// Last updated: 12/29/2026, 9:05:29 PM
class Solution {
public:
    int stoneGameII(vector<int>& piles) {
        int n = piles.size();
        vector<int> prefix(n + 1, 0);
        for (int i = 0; i < n; ++i) prefix[i + 1] = prefix[i] + piles[i];

        vector<vector<int>> memo(n, vector<int>(n + 1, -1));

        function<int(int, int)> dp = [&](int i, int M) -> int {
            if (i >= n) return 0;
            if (memo[i][M] != -1) return memo[i][M];

            int best = 0;
            for (int X = 1; X <= 2 * M && i + X <= n; ++X) {
                int taken = prefix[i + X] - prefix[i];
                int remaining = dp(i + X, max(M, X));
                best = max(best, taken + (prefix[n] - prefix[i + X] - remaining));
            }
            return memo[i][M] = best;
        };

        return dp(0, 1);
    }
};
