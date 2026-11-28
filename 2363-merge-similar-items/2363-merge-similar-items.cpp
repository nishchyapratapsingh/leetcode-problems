class Solution {
public:
    vector<vector<int>> mergeSimilarItems(vector<vector<int>>& items1, vector<vector<int>>& items2) {
        unordered_map<int, int> mp;

        for (auto &it : items1) {
            mp[it[0]] += it[1];
        }
        for (auto &it : items2) {
            mp[it[0]] += it[1];
        }

        vector<vector<int>> ans;

        for (auto &[k, v] : mp) {
            ans.push_back({k, v});
        }

        sort(ans.begin(), ans.end());

        return ans;
    }
};