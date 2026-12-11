class DisjointSet
{
  vector<int>parent;
  vector<int>size;

public:
  DisjointSet(int n)
  {
    
    parent.resize(n + 1);
    size.resize(n+1);

    for (int i = 0; i <= n; i++)
    {
      parent[i] = i;
      size[i] = 1;
    }
  }

  int findUltParent(int node)
  {
    if (node == parent[node])
    {
      return node;
    }

    return parent[node] = findUltParent(parent[node]);
  }

  void UnionBySize(int u, int v)
  {
    int ulp_u = findUltParent(u);
    int ulp_v = findUltParent(v);

    if (ulp_u == ulp_v)
    {
      return;
    }

    if (size[ulp_u] < size[ulp_v])
    {
      parent[ulp_u] = ulp_v;
      size[ulp_v] += size[ulp_u];
    }
    else
    {
      parent[ulp_v] = ulp_u;
       size[ulp_u] += size[ulp_v];
    }
  }
};

class Solution {
public:
    int removeStones(vector<vector<int>>& stones) {
        int n = stones.size();
        int maxrow = 0;
        int maxcol = 0;
        for(auto it : stones){
            maxrow = max(maxrow,it[0]);
            maxcol = max(maxcol,it[1]);
        }
    DisjointSet ds(maxrow+maxcol+1);
    unordered_map<int,int>mp;

    for(auto it : stones){
        int noderow = it[0];
        int nodecol = it[1] + maxrow + 1;

        ds.UnionBySize(noderow,nodecol);
        mp[noderow] = 1;
        mp[nodecol] = 1;
    }
int cnt = 0;
    for(auto it : mp){
        if(ds.findUltParent(it.first) == it.first){
            cnt++;
        }
    }
    return n - cnt;
    }
};