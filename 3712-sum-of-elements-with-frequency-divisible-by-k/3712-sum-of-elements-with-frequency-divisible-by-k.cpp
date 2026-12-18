class Solution {
public:
    int sumDivisibleByK(vector<int>& nums, int k) {
        int sum = 0;
        unordered_map<int, int> freq;

        for (int num : nums) {
            freq[num]++;
        }

        for (auto &[n, f] : freq) {
            if (f % k == 0) sum += n*f;
        }

        return sum;
    }
};