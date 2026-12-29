class Solution {
public:
     unordered_map<int,vector<pair<int,int>>>mp;
     int ans=0;
     void solve(vector<int>&values,int max_time,int time,int node,int val,vector<int>&visited)
     {
            if(node==0)
            {
                  ans=max(ans,val);
            }

             for(auto x : mp[node])
             {
                    int v=x.first;
                    int w=x.second;

                    int add=0;
                    if(visited[v]==0)
                     add=values[v];

                    visited[v]++;

                    if(time+w<=max_time)
                    {
                          solve(values,max_time,time+w,v,val+add,visited);
                    }

                    visited[v]--;
             }
     }

    int maximalPathQuality(vector<int>& values, vector<vector<int>>& edges, int maxTime) {
              for(auto x : edges)
              {
                   int u=x[0];
                   int v=x[1];
                   int w=x[2];

                    mp[u].push_back({v,w});
                    mp[v].push_back({u,w});
              }

              int n=values.size();

              vector<int>visited(n,0);
              visited[0]=1;

              solve(values,maxTime,0,0,values[0],visited);
              return ans;
    }
};