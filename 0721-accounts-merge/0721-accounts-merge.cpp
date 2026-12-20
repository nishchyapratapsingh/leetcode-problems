class DSU {
public:
    vector<int> size;
    vector<int> parent;

    DSU(int n) {
        size.assign(n+1, 0);
        parent.resize(n+1);

        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }
    }

    int findPar(int n) {
        if (parent[n] == n) {
            return n;
        }

        return parent[n] = findPar(parent[n]);
    }

    void unionSize(int u, int v) {
        int pu = findPar(u);
        int pv = findPar(v);

        if (pu == pv) {
            return;
        }

        if (size[pu] < size[pv]) {
            parent[pu] = parent[pv];
            size[pv] += size[pu];
        }
        else {
            parent[pv] = parent[pu];
            size[pu] += size[pv];
        }
    }
};

class Solution {
public:
    vector<vector<string>> accountsMerge(vector<vector<string>>& accounts) {
        int n = accounts.size();
        DSU ds(n);

        unordered_map<string, int> mailToNode;

        for (int i = 0; i < n; i++) {
            for (int j = 1; j < accounts[i].size(); j++) {
                if (mailToNode.count(accounts[i][j])) {
                    ds.unionSize(mailToNode[accounts[i][j]], i);
                }

                mailToNode[accounts[i][j]] = i;
            }
        }

        unordered_map<int, vector<string>> merged;

        for (auto &[mail, idx] : mailToNode) {
            merged[ds.findPar(idx)].push_back(mail);
        }

        vector<vector<string>> ans;

        for (auto &[root, mails] : merged) {
            sort(mails.begin(), mails.end());
            mails.insert(mails.begin(), accounts[root][0]);

            ans.push_back(mails);
        }

        return ans;
    }
};