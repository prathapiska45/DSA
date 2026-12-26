class Solution {
public:
     unordered_map<int,vector<pair<int,int>>>mp;
     int count=0;

    void dfs(int i,vector<int>&visited)
    {
          visited[i]=1;

           for(auto x : mp[i])
           {
                   auto [node,edge]=x;
                  if(!visited[node])
                  {
                        if(!edge)
                        {
                              dfs(node,visited);
                        }
                        else
                        {
                              count++;
                              dfs(node,visited);
                        }
                  }
           }
    }

    int minReorder(int n, vector<vector<int>>& connections) {
             for(auto x : connections)
             {
                   int u=x[0];
                   int v=x[1];

                   mp[u].push_back({v,1});
                   mp[v].push_back({u,0});
             }

             vector<int>visited(n,0);

             dfs(0,visited);
             return count;
    }
};