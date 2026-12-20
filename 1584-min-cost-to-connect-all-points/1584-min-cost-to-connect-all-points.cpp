// Prims Algo
class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        int n = points.size();
        vector<vector<pair<int, int>>> edges(n);
        int min_cost = 0;
        vector<int> vis(n, 0);
        priority_queue<pair<int, int>, vector<pair<int, int>>,
                       greater<pair<int, int>>>
            pq;

        for (int i = 0; i < n; i++) {
            int x1 = points[i][0];
            int y1 = points[i][1];

            for (int j = i + 1; j < n; j++) {
                int x2 = points[j][0];
                int y2 = points[j][1];

                int dist = abs(x2 - x1) + abs(y2 - y1);

                edges[i].push_back({j, dist});
                edges[j].push_back({i, dist});
            }
        }

        pq.push({0, 0});

        while (!pq.empty()) {
            auto it = pq.top();
            pq.pop();
            int cost = it.first;
            int node = it.second;

            if (vis[node])
                continue;
            vis[node] = 1;
            min_cost += cost;
            for (auto itr : edges[node]) {

                int adj_node = itr.first;
                int adj_cost = itr.second;

                if (!vis[adj_node]) {
                    pq.push({adj_cost, adj_node});
                }
            }
        }

        return min_cost;
    }
};

// Krushkals Algo
// class Disjoint {

//     vector<int> parent, siz;

// public:
//     Disjoint(int n) {
//         parent.resize(n + 1);
//         siz.resize(n + 1, 1);

//         for (int i = 0; i <= n; i++)
//             parent[i] = i;
//     }

//     int fUpar(int node) {

//         if (parent[node] == node)
//             return node;

//         return parent[node] = fUpar(parent[node]);
//     }

//     void Union(int u, int v) {

//         int upar = fUpar(u);
//         int vpar = fUpar(v);

//         if (upar == vpar)
//             return;
//         if (siz[upar] < siz[vpar]) {
//             parent[upar] = vpar;
//             siz[vpar] += siz[upar];
//         } else {
//             parent[vpar] = upar;
//             siz[upar] += siz[vpar];
//         }
//     }
// };
// class Solution {
// public:
//     int minCostConnectPoints(vector<vector<int>>& points) {

//         vector<pair<int, pair<int, int>>> edges;
//         int n = points.size();
//         for (int i = 0; i < n; i++) {

//             int u_x = points[i][0];
//             int u_y = points[i][1];

//             for (int j = i + 1; j < n; j++) {

//                 int v_x = points[j][0];
//                 int v_y = points[j][1];

//                 int dist = abs(u_x - v_x) + abs(u_y - v_y);

//                 edges.push_back({dist, {i, j}});
//             }
//         }

//         sort(edges.begin(), edges.end());

//         int mst = 0;

//         Disjoint ds(n);

//         for (auto& itr : edges) {

//             int wt = itr.first, node = itr.second.first,
//                 adj_node = itr.second.second;

//             if (ds.fUpar(node) != ds.fUpar(adj_node)) {

//                 mst += wt;
//                 ds.Union(node, adj_node);
//             }
//         }

//         return mst;
//     }
// };