class Solution {
public:
    int memo(int r1, int c1, int r2, int n, vector<vector<int>>& grid, vector<vector<vector<int>>>& dp) {
        int c2 = r1 + c1 - r2;

        if (r1 >= n || c1 >= n || r2 >= n || c2 >= n || grid[r1][c1] == -1 || grid[r2][c2] == -1) {
            return -1e8;
        }
        if (dp[r1][c1][r2] != -1) {
            return dp[r1][c1][r2];
        }
        if (r1 == n - 1 && c1 == n - 1) {
            return dp[r1][c1][r2] = grid[r1][c1];
        }

        int cherries = 0;
        if (r1 == r2 && c1 == c2) {
            cherries = grid[r1][c1];
        } else {
            cherries = grid[r1][c1] + grid[r2][c2];
        }

        int downDown = memo(r1 + 1, c1, r2 + 1, n, grid, dp);
        int downRight = memo(r1 + 1, c1, r2, n, grid, dp);
        int rightDown = memo(r1, c1 + 1, r2 + 1, n, grid, dp);
        int rightRight = memo(r1, c1 + 1, r2, n, grid, dp);

        int maxCherry = max(max(downDown, downRight), max(rightDown, rightRight));
        return dp[r1][c1][r2] = cherries + maxCherry;
    }

    int cherryPickup(vector<vector<int>>& grid) {
        int n = grid.size();
        vector<vector<vector<int>>> dp(n, vector<vector<int>>(n, vector<int>(n, -1)));
        int ans = memo(0, 0, 0, n, grid, dp);
        if (ans < 0) {
            return 0;
        }
        return ans;
    }
};
