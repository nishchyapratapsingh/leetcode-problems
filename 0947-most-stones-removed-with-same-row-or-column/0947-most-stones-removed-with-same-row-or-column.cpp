class DSU {
  public: 
    vector<int> size;
    vector<int> parent;
    
    DSU(int n) {
        size.assign(n+1, 1);
        parent.resize(n+1);
        
        for (int i = 0; i <= n; i++) {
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
        int pu = findPar(u), pv = findPar(v);
        
        if (pu == pv) return;
        
        if (size[pu] < size[pv]) {
            parent[pu] = pv;
            size[pv] += size[pu];
        }
        else {
            parent[pv] = pu;
            size[pu] += size[pv];
        }
    }
};

class Solution {
public:

    int removeStones(vector<vector<int>>& stones) {
        int n = stones.size();
        DSU ds(n);
        
        for (int i = 0; i < n; i++) {
            for (int j = i+1; j < n; j++) {
                if (stones[i][0] == stones[j][0] || stones[i][1] == stones[j][1]) {
                    ds.unionSize(i, j);
                }
            }
        }
        
        int leftStones = 0;
        
        for (int i = 0; i < n; i++) {
            if (ds.findPar(i) == i) {
                leftStones++;
            }
        }
        
        return n - leftStones;
    }
};