class Solution {
public:
    int countTriples(int n) {
        int cnt = 0;
        using ll = long long;

        for (int i = 1; i <= n; i++) {
            for (int y = 1; y <= n; y++) {
                ll tmp = (ll)i*(ll)i;
                tmp += (ll)y*(ll)y;
                
                int root = sqrt(tmp);

                if (root*root == tmp && root <= n) {
                    cnt++;
                }
            }
        }

        return cnt;
    }
};