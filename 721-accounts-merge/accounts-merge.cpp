class Solution {
    class DisjointSet {
        vector<int> parent;
        vector<int> rank;
        vector<int> size;

    public:
        DisjointSet(int n) {
            parent.resize(n + 1);
            size.resize(n + 1);

            for (int i = 0; i <= n; i++) {
                parent[i] = i;
                size[i] = 1;
            }
        }

        int findUltParent(int node) {
            if (node == parent[node]) {
                return node;
            }

            return parent[node] = findUltParent(parent[node]);
        }

        void UnionBySize(int u, int v) {
            int ulp_u = findUltParent(u);
            int ulp_v = findUltParent(v);

            if (ulp_u == ulp_v) {
                return;
            }

            if (size[ulp_u] < size[ulp_v]) {
                parent[ulp_u] = ulp_v;
                size[ulp_v] += size[ulp_u];
            } else {
                parent[ulp_v] = ulp_u;
                size[ulp_u] += size[ulp_v];
            }
        }
    };
    public:
        vector<vector<string>> accountsMerge(vector<vector<string>>& accounts) {
            int n = accounts.size();
            unordered_map<string, int> mp;
            DisjointSet ds(n);
            for (int i = 0; i < n; i++) {
                for (int j = 1; j < accounts[i].size(); j++) {
                    string mail = accounts[i][j];
                    if (mp.find(mail) == mp.end()) {
                        mp[mail] = i;
                    } else {
                        ds.UnionBySize(i, mp[mail]);
                    }
                }
            }
            vector<vector<string>> ans(n);
            for (auto it : mp) {
                string s = it.first;
                int node = ds.findUltParent(it.second);
                ans[node].push_back(s);
            }
            vector<vector<string>> newacc;
            for (int i = 0; i < n; i++) {
                if (ans[i].size() == 0) {
                    continue;
                }
                sort(ans[i].begin(), ans[i].end());
                vector<string> temp;
                temp.push_back(accounts[i][0]);
                for (auto it : ans[i]) {
                    temp.push_back(it);
                }
                newacc.push_back(temp);
            }
            return newacc;
        }
    };