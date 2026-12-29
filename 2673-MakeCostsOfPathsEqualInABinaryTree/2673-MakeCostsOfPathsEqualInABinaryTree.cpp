// Last updated: 12/29/2026, 9:04:33 PM
class Solution {
public:
    int minIncrements(int n, vector<int>& cost) {
        int totalIncrements = 0;

        function<int(int)> dfs = [&](int node) -> int {
            if (node >= n) {
                return 0;
            }

            int leftHeight = dfs(2 * node + 1);
            int rightHeight = dfs(2 * node + 2);

            totalIncrements += abs(leftHeight - rightHeight);

            return max(leftHeight, rightHeight) + cost[node];
        };

        dfs(0);
        return totalIncrements;
        
    }
};