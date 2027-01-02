
class Solution {
public:

    long long dfs(int node, vector<int>& visited,
                  vector<vector<int>>& edges) {

        visited[node] = 1;

        long long count = 1;

        for(int i = 0; i < edges[node].size(); i++) {

            int neighbour = edges[node][i];

            if(!visited[neighbour]) {
                count += dfs(neighbour, visited, edges);
            }
        }

        return count;
    }

    long long countPairs(int n, vector<vector<int>>& edges) {

        vector<vector<int>> adj(n);

        for(int i = 0; i < edges.size(); i++) {
            int u = edges[i][0];
            int v = edges[i][1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        vector<int> visited(n, 0);

        long long ans = 0;
        long long remaining = n;

        for(int i = 0; i < n; i++) {

            if(!visited[i]) {

                long long size = dfs(i, visited, adj);

                remaining -= size;

                ans += size * remaining;
            }
        }

        return ans;
    }
};
