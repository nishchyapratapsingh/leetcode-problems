class Solution {
public:
    const int inf = 1e8;

    int swimInWater(vector<vector<int>>& grid) {
        int n = grid.size();
        vector<vector<int>> minTime(n, vector<int>(n, inf));

        using tp = tuple<int, int, int>; //time, r, c
        vector<int> dr = {-1, 0, 1, 0};
        vector<int> dc = {0, 1, 0, -1};

        priority_queue<tp, vector<tp>, greater<>> pq;
        pq.emplace(grid[0][0], 0, 0);
        minTime[0][0] = grid[0][0];

        while (!pq.empty()) {
            auto [t, r, c] = pq.top();
            pq.pop();

            if (t > minTime[r][c]) continue;

            for (int i = 0; i < 4; i++) {
                int nr = r + dr[i], nc = c + dc[i];

                if (nr >= 0 && nc >= 0 && nr < n && nc < n) {
                    int newTime = max(t, grid[nr][nc]);

                    if (newTime < minTime[nr][nc]) {
                        minTime[nr][nc] = newTime;
                        pq.emplace(newTime, nr, nc);
                    }
                }
            }
        }

        return minTime[n-1][n-1];
    }
};