class Solution {
public:
   void dfs(int node,vector<vector<int>>&adj,vector<int>&visited)
   {
    for(int i=0;i<adj[node].size();i++)
    {
        visited[node]=1;
        if(!visited[adj[node][i]])
        {
            dfs(adj[node][i],adj,visited);
        }
    }
   }
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n=isConnected.size();
        int ans=0;
        vector<vector<int>>adj(n);
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<n;j++)
            {
                if(isConnected[i][j]!=0 && i!=j) adj[i].push_back(j);
            }
        }
        vector<int>visited(n,0);
        for(int i=0;i<n;i++)
        {
            if(!visited[i])
            {
                dfs(i,adj,visited);
                ans++;
            }
        }
        return ans;
    }
};