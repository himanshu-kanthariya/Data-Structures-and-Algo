class DisjointSet {
public:
    vector<int> parent, size;
    DisjointSet(int n) {
     size.resize(n,0);
     parent.resize(n);
     for(int i = 0 ; i<n; i++){
        parent[i] = i;
     }
    }

    int findUltimateParent(int node){
        if(node == parent[node]) return node;
        return parent[node] = findUltimateParent(parent[node]);
    }

    bool find(int u, int v) {
        return findUltimateParent(u) == findUltimateParent(v);
    }

    void unionBySize(int u, int v) {
        int ulp_u = findUltimateParent(u);
        int ulp_v = findUltimateParent(v);
        if(ulp_u == ulp_v) return ;
        if(size[ulp_u] > size[ulp_v]){
            parent[ulp_v] = ulp_u;
            size[ulp_u]+=size[ulp_v];
        }
        else{
            parent[ulp_u] = ulp_v;
            size[ulp_v]+=size[ulp_u];
        }
    }
};
class Solution {
public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        DisjointSet dsu(n);
        int m = requests.size();
        vector<bool> result(m, false);

        for (int i = 0; i < m; ++i) {
            int pu = dsu.findUltimateParent(requests[i][0]);
            int pv = dsu.findUltimateParent(requests[i][1]);

            if (pu == pv) {
                result[i] = true;
                continue;
            }

            bool canBeFriends = true;
            for (const auto& res : restrictions) {
                int px = dsu.findUltimateParent(res[0]);
                int py = dsu.findUltimateParent(res[1]);

                if ((px == pu && py == pv) || (px == pv && py == pu)) {
                    canBeFriends = false;
                    break;
                }
            }

            if (canBeFriends) {
                dsu.unionBySize(pu, pv);
                result[i] = true;
            }
        }

        return result;
    }
};