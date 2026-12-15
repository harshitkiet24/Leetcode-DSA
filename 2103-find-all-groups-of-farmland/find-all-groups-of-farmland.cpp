class Solution {
public:
    void dfs(int row, int col, vector<vector<int>>& land,
             vector<vector<int>>& visited, int& maxrow, int& maxcol) {
        visited[row][col] = 1;
        int n = land.size();
        int m = land[0].size();
        int dx[] = {1, -1, 0, 0};
        int dy[] = {0, 0, 1, -1};
        for (int k = 0; k < 4; k++) {
            int i = row + dx[k];
            int j = col + dy[k];
            if (i >= 0 && i < n && j >= 0 && j < m) {
                if (visited[i][j] == 0 && land[i][j] == 1) {
                    // visited[i][j] = 1;
                    maxrow = max(maxrow, i);
                    maxcol = max(maxcol, j);

                    dfs(i, j, land, visited, maxrow, maxcol);
                }
            }
        }
    }

    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n = land.size();
        int m = land[0].size();
        vector<vector<int>> visited(n, vector<int>(m, 0));
        vector<vector<int>> ans;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (land[i][j] == 1 && visited[i][j] == 0) {
                    int maxrow = i;
                    int maxcol = j;
                    dfs(i, j, land, visited, maxrow, maxcol);
                    ans.push_back({i, j, maxrow, maxcol});
                }
            }
        }
        return ans;
    }
};