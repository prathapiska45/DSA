class Solution {
public:
     unordered_map<int,vector<int>>mp;
     void dfs(int i,vector<int>&visited,int& cnt)
     {
           visited[i]=1;
           cnt++;

           for(auto x : mp[i])
           {
                 if(!visited[x])
                 {
                      dfs(x,visited,cnt);
                 }
           }
     }

    long long countPairs(int n, vector<vector<int>>& edges) {
             for(int i=0;i<edges.size();i++)
             {
                   int u=edges[i][0];
                   int v=edges[i][1];

                   mp[u].push_back(v);
                   mp[v].push_back(u);
             }

             long long ans=0;
             int remaining=n;

             vector<int>visited(n,0);

             for(int i=0;i<n;i++)
             {
                    if(!visited[i])
                    {
                          int cnt=0;
                          dfs(i,visited,cnt);
                          
                          remaining-=cnt;

                          ans+=1LL*cnt*remaining;
                    }
             }

             return ans;
    }
};