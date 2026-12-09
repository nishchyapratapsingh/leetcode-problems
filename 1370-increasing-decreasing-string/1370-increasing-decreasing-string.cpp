class Solution {
public:
    string sortString(string s) {
        vector<int> freq(26, 0);
        string result;

        for (char c : s) {
            freq[c - 'a']++;
        }

        int n = 0;

        for (int f : freq) {
            if (f > 0) {
                n++;
            }
        }

        while (n>0) {
            for (int i = 0; i < 26; i++) {
                if (freq[i] > 0) {
                    result.push_back('a' + i);
                    freq[i]--;
                    if (freq[i] == 0) {
                        n--;
                    }
                }
            }

            if (n <= 0) break;

            for (int i = 25; i >= 0; i--) {
                if (freq[i] > 0) {
                    result.push_back('a' + i);
                    freq[i]--;
                    if (freq[i] == 0) {
                        n--;
                    }
                }
            }
        }

        return result;

    }
};