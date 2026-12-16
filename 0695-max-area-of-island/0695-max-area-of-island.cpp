class Solution {
private:
    int dfs(vector<vector<int>>& grid, vector<vector<int>>& visited, int row,
            int col, int n, int m) {

        if (row < 0 || row >= n || col < 0 || col >= m || visited[row][col] ||
            grid[row][col] == 0)
            return 0;

        vector<int> d_row = {0, 1, 0, -1};
        vector<int> d_col = {-1, 0, 1, 0};

        visited[row][col] = 1;
        int area = 1;

        for (int i = 0; i < 4; i++) {

            int neigh_row = row + d_row[i];
            int neigh_col = col + d_col[i];

            area += dfs(grid, visited, neigh_row, neigh_col, n, m);
        }

        return area;
    }

public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int max_area = 0;
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<int>> visited(n, vector<int>(m, 0));

        for (int row = 0; row < n; row++) {
            for (int col = 0; col < m; col++) {

                if (grid[row][col] == 1 && !visited[row][col]) {

                    max_area =
                        max(max_area, dfs(grid, visited, row, col, n, m));
                }
            }
        }

        return max_area;
    }
};
