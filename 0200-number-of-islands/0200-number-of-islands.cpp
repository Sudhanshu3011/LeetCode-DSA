class Solution {
private:
    void dfs(vector<vector<char>>& grid, vector<vector<int>>& visited, int row,
             int col, int n, int m) {

        if (row < 0 || row >= n || col < 0 || col >= m || visited[row][col] ||
            grid[row][col] == '0')
            return;

        vector<int> d_row = {0, 1, 0, -1};
        vector<int> d_col = {-1, 0, 1, 0};

        visited[row][col] = 1;

        for (int i = 0; i < 4; i++) {

            int neigh_row = row + d_row[i];
            int neigh_col = col + d_col[i];

            dfs(grid, visited, neigh_row, neigh_col, n, m);
        }
    }
    void bfs(vector<vector<char>>& grid, vector<vector<int>>& visited, int row,
             int col, int n, int m) {

        queue<pair<int, int>> q;
        vector<int> d_row = {0, 1, 0, -1};
        vector<int> d_col = {-1, 0, 1, 0};

        q.push({row, col});
        visited[row][col] = 1;

        while (!q.empty()) {

            int cr_row = q.front().first;
            int cr_col = q.front().second;
            q.pop();

            for (int i = 0; i < 4; i++) {

                int neigh_row = cr_row + d_row[i];
                int neigh_col = cr_col + d_col[i];
                if ((neigh_row >= 0 && neigh_row < n) &&
                    (neigh_col >= 0 && neigh_col < m) &&
                    (!visited[neigh_row][neigh_col]) &&
                    (grid[neigh_row][neigh_col] == '1')) {
                    q.push({neigh_row, neigh_col});
                    visited[neigh_row][neigh_col] = 1;
                }
            }
        }
    }

public:
    int numIslands(vector<vector<char>>& grid) {
        int Islands = 0;
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<int>> visited(n, vector<int>(m, 0));

        for (int row = 0; row < n; row++) {
            for (int col = 0; col < m; col++) {

                if (grid[row][col] == '1' && !visited[row][col]) {

                    // bfs(grid, visited, row, col, n, m);
                    dfs(grid, visited, row, col, n, m);
                    Islands++;
                }
            }
        }

        return Islands;
    }
};