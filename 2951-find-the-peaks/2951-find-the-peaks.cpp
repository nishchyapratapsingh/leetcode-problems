class Solution {
public:
    vector<int> findPeaks(vector<int>& mountain) {
        int n = mountain.size();
        vector<int> ans;

        for (int i = 1; i < n-1; i++) {
            int c = mountain[i];
            int p = mountain[i-1];
            int n = mountain[i+1];

            if (c > p && c > n) {
                ans.push_back(i);
            }
        }

        return ans;
    }
};