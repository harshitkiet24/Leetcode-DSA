class Solution {
public:
    vector<int> parent, rank;

    // Initialize every node as its own component
    void makeSet(int n) {
        parent.resize(n);
        rank.assign(n, 0);

        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }
    }

    // Find representative using path compression
    int findParent(int node) {
        if (parent[node] == node) return node;

        return parent[node] = findParent(parent[node]);
    }

    // Merge two components using union by rank
    void unionSet(int u, int v) {
        int uParent = findParent(u);
        int vParent = findParent(v);

        if (uParent == vParent) return;

        if (rank[uParent] < rank[vParent]) {
            parent[uParent] = vParent;
        }
        else if (rank[uParent] > rank[vParent]) {
            parent[vParent] = uParent;
        }
        else {
            parent[vParent] = uParent;
            rank[uParent]++;
        }
    }

    int makeConnected(int n, vector<vector<int>>& connections) {

        // At least n-1 cables are required to connect n computers
        if (connections.size() < n - 1) return -1;

        makeSet(n);

        int components = n;
        int extraCables = 0;

        for (auto& edge : connections) {
            int u = edge[0];
            int v = edge[1];

            // Already connected -> this cable is redundant
            if (findParent(u) == findParent(v)) {
                extraCables++;
            }
            else {
                unionSet(u, v);
                components--;
            }
        }

        // Connecting C components requires C-1 cables
        int requiredCables = components - 1;

        return (extraCables >= requiredCables) ? requiredCables : -1;
    }
};