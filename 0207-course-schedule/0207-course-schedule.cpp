class Solution {
public:
    bool check_cycle(int node, vector<vector<int>>& adj, vector<int>& visited,
                     vector<int>& path_vis) {
        visited[node] = 1;
        path_vis[node] = 1;

        for (auto it : adj[node]) {
            if (!visited[it]) {
                if (check_cycle(it, adj, visited, path_vis))
                    return true;
            } else if (path_vis[it]) {
                return true;
            }
        }

        path_vis[node] = 0;
        return false;
    }
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adj(numCourses);
        vector<int> visited(numCourses, 0);
        vector<int> path_vis(numCourses, 0);

        for (auto it : prerequisites) {
            adj[it[1]].push_back(it[0]);
        }

        for (int i = 0; i < numCourses; i++) {
            if (!visited[i]) {
                if (check_cycle(i, adj, visited, path_vis)) {
                    return false;
                }
            }
        }
        return true;
    }
};

// class Solution {
// public:
//     bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
//         vector<vector<int>> adj(numCourses);
//         vector<int> indegree(numCourses, 0);

//         for (auto it : prerequisites) {
//             adj[it[1]].push_back(it[0]);
//             indegree[it[0]]++;
//         }

//         queue<int> q;

//         for (int i = 0; i < numCourses; i++) {
//             if (indegree[i] == 0)
//                 q.push(i);
//         }

//         int count = 0;
//         while (!q.empty()) {
//             int node = q.front();
//             q.pop();
//             count++;

//             for (int it : adj[node]) {
//                 indegree[it]--;
//                 if (indegree[it] == 0)
//                     q.push(it);
//             }
//         }

//         return count == numCourses;
//     }
// };
