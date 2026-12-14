class Solution {
public:

    void dfs(int node, vector<vector<int>>& adjls, vector<int>& vis)
    {
        vis[node]=1;
        for(auto it : adjls[node])
        {
            if(vis[it]==0) dfs(it,adjls,vis);
        }
    }

    int findCircleNum(vector<vector<int>>& isConnected) {
    // i vl convert matrix to list ig
    int V=isConnected.size();
    vector<vector<int>> adjls(V);

    for(int i=0;i<V;i++)
    {
        for(int j=0;j<V;j++)
        {
            if(isConnected[i][j]==1 && i!=j)
            {
                adjls[i].push_back(j); 
                //no need of adjls[j].push_back(i) as it vl only put duplicate elements
            }
        }
    }

    vector<int> vis(V,0);
    int count=0;
    for(int i=0;i<V;i++)
    {
        if(vis[i]==0)
        {
            count++;
            dfs(i,adjls,vis);
        }

    }
    return count;
    }
};
