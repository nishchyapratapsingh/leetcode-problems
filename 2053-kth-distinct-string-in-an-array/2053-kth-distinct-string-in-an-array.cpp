class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int distinct = 0;
        unordered_map<string, int> map;
        for (string str: arr) {
            map[str]++;
        }

        for (string str: arr) {
            if (map[str] == 1) {
                distinct++;
            }

            if (distinct == k) {
                return str;
            }
        }

        return "";
    }
};