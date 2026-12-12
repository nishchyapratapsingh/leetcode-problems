class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long maxi = 0;
        int n = nums.size();
        int maxIdx = -1;

        for (int i = 0; i < n; i++) {
            maxi = max((int)maxi, abs(nums[i]));
            if (maxi == abs(nums[i])) {
                maxIdx = i;
            }
        }

        long long secondMax = 0;

        for (int i = 0; i < n; i++) {
            if (i != maxIdx) {
                secondMax = max((int)secondMax, abs(nums[i]));
            }
        }

        long long prod = maxi * secondMax * 1e5;

        return prod;
    }
};