class Solution {
public:
    void dfs(int node, unordered_map<int, vector<int>>& mp, stack<int>& st) {
        while (!mp[node].empty()) {
            int next = mp[node].back();
            mp[node].pop_back();
            dfs(next, mp, st);
        }
        st.push(node);
    }

    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, vector<int>> mp;
        unordered_map<int, int> degree;
        for (auto it : pairs) {
            mp[it[0]].push_back(it[1]);
            degree[it[0]]++;
            degree[it[1]]--;
        }
        int start = pairs[0][0];
        for (auto [node, d] : degree) {
            if (d == 1) {
                start = node;
                break;
            }
        }

        vector<int> path;
        stack<int> st;
        dfs(start, mp, st);
        
        while (!st.empty()) {
            path.push_back(st.top());
            st.pop();
        }
       // reverse(path.begin(), path.end());

        vector<vector<int>> ans;

        for (int i = 0; i < path.size() - 1; i++) {
            ans.push_back({path[i], path[i + 1]});
        }
        return ans;
    }
};