
class Solution {
private:
    vector<vector<int>> dirs = {
        {0, 1}, {0, -1}, {1, 0}, {-1, 0}
    };

    void dfs(int x, int y, vector<vector<char>>& grid, int n, int m) {
        // Mark current cell as visited
        grid[x][y] = '0';

        for (vector<int>& dir : dirs) {
            int nx = x + dir[0];
            int ny = y + dir[1];

            // Check boundaries and whether it's land
            if (nx >= 0 && nx < n &&
                ny >= 0 && ny < m &&
                grid[nx][ny] == '1') {

                dfs(nx, ny, grid, n, m);
            }
        }
    }

public:
    int numIslands(vector<vector<char>>& grid) {
        if (grid.empty() || grid[0].empty()) return 0;

        int n = grid.size();
        int m = grid[0].size();
        int ans = 0;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (grid[i][j] == '1') {
                    ans++;

                    dfs(i, j, grid, n, m);
                }
            }
        }

        return ans;
    }
};
