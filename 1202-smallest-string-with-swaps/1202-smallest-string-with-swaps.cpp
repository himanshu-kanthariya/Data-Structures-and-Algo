class DisjointSet {
public:
    vector<int> parent, size;
    DisjointSet(int n) {
        size.resize(n, 1);
        parent.resize(n);
        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }
    }

    int findUltimateParent(int node) {
        if (node == parent[node])
            return node;
        return parent[node] = findUltimateParent(parent[node]);
    }

    bool find(int u, int v) {
        return findUltimateParent(u) == findUltimateParent(v);
    }

    void unionBySize(int u, int v) {
        int ulp_u = findUltimateParent(u);
        int ulp_v = findUltimateParent(v);
        if (ulp_u == ulp_v)
            return;
        if (size[ulp_u] > size[ulp_v]) {
            parent[ulp_v] = ulp_u;
            size[ulp_u] += size[ulp_v];
        } else {
            parent[ulp_u] = ulp_v;
            size[ulp_v] += size[ulp_u];
        }
    }
};

class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        DisjointSet ds(n);

        for (int i = 0; i < pairs.size(); i++) {
            ds.unionBySize(pairs[i][0], pairs[i][1]);
        }

        unordered_map<int, vector<int>> components;
        for (int i = 0; i < n; i++) {
            components[ds.findUltimateParent(i)].push_back(i);
        }

        for (auto& [root, indices] : components) {
            string chars = "";
            for (auto idx : indices) {
                chars += s[idx];
            }
            sort(chars.begin(), chars.end());
            for (int i = 0; i < indices.size(); i++) {
                s[indices[i]] = chars[i];
            }
        }
        return s;
    }
};