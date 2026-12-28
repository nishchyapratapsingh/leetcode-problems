class Solution {
public:
    int minLights(vector<int>& lights) {
        vector<int> track = lights;
        int n = lights.size();
        vector<int> diff(n, 0);

        for (int i = 0; i < n; i++) {
            if(lights[i] > 0) {
                int v = lights[i];

                int j = max(0, i - v);
                int k = min(n-1, i+v);

                diff[j]++;
                if (k+1 < n) {
                    diff[k+1]--;
                }
            }
        }

        int sum = 0;
        for (int i = 0; i < n; i++) {
            sum += diff[i];
            if (sum > 0) {
                track[i] = 1; 
            }
        }

        int x = 0;
        int minBulbs = 0;

        while (x < n) {
            int cnt = 0;
            while (x < n && track[x] == 0) {
                cnt++;
                x++;
            }

            minBulbs += (cnt+2)/3;

            x++;
        }

        return minBulbs;
    }
};