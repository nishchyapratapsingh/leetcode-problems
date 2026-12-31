class Solution {
public:
    const int inf = 1e8;

    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        vector<int> dist(n, inf);
        dist[src] = 0;

        for (int i = 0; i <= k; i++) {
            vector<int> temp = dist;

            for (auto &e : flights) {
                int u = e[0], v = e[1], w = e[2];

                if (dist[u] != inf && dist[u] + w < temp[v]) {
                    temp[v] = dist[u] + w;
                }
            }

            dist = temp;
        }

        return dist[dst] == inf ? -1 : dist[dst];
    }
};