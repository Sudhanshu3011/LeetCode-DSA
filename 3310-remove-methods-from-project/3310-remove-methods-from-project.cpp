class Solution {
public:
    vector<int> remainingMethods(int n, int k,
                                 vector<vector<int>>& invocations) {

        vector<vector<int>> adj(n);

        for (int i = 0; i < invocations.size(); i++) {

            int u = invocations[i][0];
            int v = invocations[i][1];

            adj[u].push_back(v);
        }

        vector<int> vis(n, 0);

        queue<int> q;

        q.push(k);
        vis[k] = 1;

        while (!q.empty()) {

            int node = q.front();
            q.pop();

            for (auto it : adj[node]) {

                if (!vis[it]) {

                    vis[it] = 1;
                    q.push(it);
                }
            }
        }

        for (auto &edge : invocations) {

            int u = edge[0];
            int v = edge[1];

            if (!vis[u] && vis[v]) {

                vector<int> ans;

                for (int i = 0; i < n; i++) {
                    ans.push_back(i);
                }

                return ans;
            }
        }

        vector<int> ans;

        for (int i = 0; i < n; i++) {

            if (!vis[i]) {
                ans.push_back(i);
            }
        }

        return ans;
    }
};