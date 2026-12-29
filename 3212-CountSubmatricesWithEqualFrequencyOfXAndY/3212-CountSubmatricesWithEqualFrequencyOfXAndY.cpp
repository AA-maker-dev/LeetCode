// Last updated: 12/29/2026, 9:04:23 PM
class Solution {
public:
    int numberOfSubmatrices(vector<vector<char>>& grid) {
        int m = grid.size();
        if (m == 0) return 0;
        int n = grid[0].size();

        // 2D prefix counts for 'X' and 'Y'
        vector<vector<int>> px(m + 1, vector<int>(n + 1, 0));
        vector<vector<int>> py(m + 1, vector<int>(n + 1, 0));
        for (int i = 0; i < m; ++i) {
            for (int j = 0; j < n; ++j) {
                int isX = (grid[i][j] == 'X');
                int isY = (grid[i][j] == 'Y');
                px[i + 1][j + 1] = px[i + 1][j] + px[i][j + 1] - px[i][j] + isX;
                py[i + 1][j + 1] = py[i + 1][j] + py[i][j + 1] - py[i][j] + isY;
            }
        }

        int res = 0;
        // Count submatrices anchored at (0,0): for each bottom-right (i,j),
        // if #X == #Y and at least one 'X' (or equivalently #Y > 0), increment.
        for (int i = 0; i < m; ++i) {
            for (int j = 0; j < n; ++j) {
                int cntX = px[i + 1][j + 1];
                int cntY = py[i + 1][j + 1];
                if (cntX == cntY && cntX > 0) res++;
            }
        }
        return res;
    }
};