class Solution {
public:
    int swimInWater(vector<vector<int>>& grid) {
        int n = grid.size();

        vector<int> dir_row = {0, 1, 0, -1};
        vector<int> dir_col = {1, 0, -1, 0};

        vector<vector<bool>> vis(n, vector<bool>(n, false));
        priority_queue<pair<int, pair<int, int>>,
                       vector<pair<int, pair<int, int>>>,
                       greater<pair<int, pair<int, int>>>>
            pq;

        pq.push({grid[0][0], {0, 0}});

        while (!pq.empty()) {
            auto it = pq.top();
            pq.pop();

            int time = it.first;
            int row = it.second.first;
            int col = it.second.second;

            if (vis[row][col])
                continue;
            vis[row][col] = true;

            if (row == n - 1 && col == n - 1)
                return time;

            for (int i = 0; i < 4; i++) {
                int n_row = row + dir_row[i];
                int n_col = col + dir_col[i];

                if (n_row >= 0 && n_row < n && n_col >= 0 && n_col < n &&
                    !vis[n_row][n_col]) {

                    int n_time = max(time, grid[n_row][n_col]);
                    pq.push({n_time, {n_row, n_col}});
                }
            }
        }

        return -1;
    }
};