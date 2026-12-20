class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {

        
        vector<vector<pair<int, int>>> adj(n + 1); 

        vector<int> dist(n + 1, INT_MAX);
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<>> pq;

        for (auto& it : times) {
            int u = it[0];
            int v = it[1];
            int wt = it[2];
            adj[u].push_back({v, wt});
        }

        pq.push({0, k});
        dist[k] = 0;

        while (!pq.empty()) {
            auto itr = pq.top();
            int node = itr.second;
            int nodewt = itr.first;
            pq.pop();

            for (auto& itr_ : adj[node]) {
                int adjNode = itr_.first;
                int adjwt = itr_.second;
                if (nodewt + adjwt < dist[adjNode]) {
                    dist[adjNode] = nodewt + adjwt;
                    pq.push({dist[adjNode], adjNode});
                }
            }
        }

     
        int maxTime = 0;
        for (int i = 1; i <= n; ++i) {
            if (dist[i] == INT_MAX)
                return -1;
            maxTime = max(maxTime, dist[i]);
        }

        return maxTime;
    }
};
