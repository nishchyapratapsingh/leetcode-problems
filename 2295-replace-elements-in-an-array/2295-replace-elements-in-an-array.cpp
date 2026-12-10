class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> pos;
        int n = nums.size();

        for (int i = 0; i < n; i++) {
            pos[nums[i]] = i;
        }

        for (auto &op : operations) {
            int a = op[0];
            int b = op[1];

            int p = pos[a];

            nums[p] = b;
            pos[b] = p;
            pos.erase(a);
        }

        return nums;
    }
};