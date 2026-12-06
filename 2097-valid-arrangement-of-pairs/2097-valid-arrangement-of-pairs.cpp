class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {

        vector<vector<int>> ans;
        unordered_map<int, vector<int>> adj_mat;
        unordered_map<int, int> outdegre;
        unordered_map<int, int> indegre;

        // Maintained the adjacency matrix for the graph
        for (auto& it : pairs) {
            int u = it[0];
            int v = it[1];

            adj_mat[u].push_back(v);
            outdegre[u]++;
            indegre[v]++;
        }

        // find the starting node
        int start = pairs[0][0];

        for (auto& it : outdegre) {

            int node = it.first;

            if (outdegre[node] - indegre[node] == 1) {
                start = node;
                break;
            }
        }

        // cout << start;

        // Finding the path
        vector<int> temp;
        vector<int> path;

        temp.push_back(start);

        while (!temp.empty()) {
            int node = temp.back();
            if (!adj_mat[node].empty()) {
                int next_node = adj_mat[node].back();
                temp.push_back(next_node);
                adj_mat[node].pop_back();
            } else {
                path.push_back(temp.back());
                temp.pop_back();
            }
        }

        // Reverse the path
        reverse(path.begin(), path.end());

        // Forming the pair
        for (int i = 0; i < path.size() - 1; i++) {
            ans.push_back({path[i], path[i + 1]});
        }

        return ans;
    }
};