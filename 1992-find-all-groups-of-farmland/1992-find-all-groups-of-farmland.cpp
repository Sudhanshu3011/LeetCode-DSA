class Solution {
private:
    void bfs(vector<vector<int>> &land, vector<vector<int>>& visited,
             vector<vector<int>>& ans, int row, int col, int length,
             int breadth) {
        int start_row = row, start_col = col, last_row, last_col;

        queue<pair<int, int>> q;
        q.push({start_row, start_col});
        visited[start_row][start_col] = 1;

        while (!q.empty()) {
            int crr_row = q.front().first;
            int crr_col = q.front().second;
            last_row = crr_row;
            last_col = crr_col;
            q.pop();

            // leftward
            if ((crr_col - 1 >= 0) && (land[crr_row][crr_col - 1] == 1) &&
                (!visited[crr_row][crr_col - 1])) {
                q.push({crr_row, crr_col - 1});
                visited[crr_row][crr_col - 1] = 1;
            }
            // upward
            if ((crr_row - 1 >= 0) && (land[crr_row - 1][crr_col] == 1) &&
                (!visited[crr_row - 1][crr_col])) {
                q.push({crr_row - 1, crr_col});
                visited[crr_row - 1][crr_col] = 1;
            }
            // rightward
            if ((crr_col + 1 < breadth) && (land[crr_row][crr_col + 1] == 1) &&
                (!visited[crr_row][crr_col + 1])) {
                q.push({crr_row, crr_col + 1});
                visited[crr_row][crr_col + 1] = 1;
            }
            // downward
            if ((crr_row + 1 < length) && (land[crr_row + 1][crr_col] == 1) &&
                (!visited[crr_row + 1][crr_col])) {
                q.push({crr_row + 1, crr_col});
                visited[crr_row + 1][crr_col] = 1;
            }
        }

        ans.push_back({start_row, start_col, last_row, last_col});
    }

public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int length = land.size();
        int breadth = land[0].size();
        vector<vector<int>> visited(length, vector<int>(breadth, 0));
        vector<vector<int>> ans;

        for (int row = 0; row < length; row++) {
            for (int col = 0; col < breadth; col++) {

                if (land[row][col] == 1 && !visited[row][col]) {
                    bfs(land, visited, ans, row, col, length, breadth);
                }
            }
        }

        return ans;
    }
};