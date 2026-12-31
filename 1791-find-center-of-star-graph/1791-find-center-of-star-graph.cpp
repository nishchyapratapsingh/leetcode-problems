class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_set<int> s;

        for (int nd : edges[0]) {
            s.insert(nd);
        }

        for (int nd : edges[1]) {
            if (s.count(nd)) {
                return nd;
            }
        }

        return -1;
    }
};