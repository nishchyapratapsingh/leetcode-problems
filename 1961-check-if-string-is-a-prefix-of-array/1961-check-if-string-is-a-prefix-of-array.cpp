class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string str = "";
        for (string word : words) {
            str += word;
            if (str == s) return true;
            else if (str > s) return false;
        }

        return false;
    }
};