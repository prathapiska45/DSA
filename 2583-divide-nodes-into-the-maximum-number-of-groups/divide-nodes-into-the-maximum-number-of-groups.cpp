class Solution {
public:
     unordered_map<int,vector<int>>mp;
     void dfs(int i,vector<int>&visited,vector<int>&compo)
     {
           visited[i]=1;
           compo.push_back(i);

           for(auto x : mp[i])
           {
                 if(!visited[x])
                 {
                     dfs(x,visited,compo);
                 }
           }
     }

     int bfs(int start,int n)
     {
            queue<int>q;
            q.push(start);

            vector<int>level(n+1,-1);
            int maxi=0;
            level[start]=1;

            while(!q.empty())
            {
                  int node=q.front();
                  q.pop();

                   maxi=max(maxi,level[node]);

                   for(auto x : mp[node])
                   {
                         if(level[x]==-1)
                         {
                               level[x]=level[node]+1;
                               q.push(x);
                         }
                         else if(abs(level[x]-level[node])!=1)
                         {
                               return -1;
                         }
                   }
            }

            return maxi;
     }

    int magnificentSets(int n, vector<vector<int>>& edges) {
            for(int i=0;i<edges.size();i++)
            {
                  mp[edges[i][0]].push_back(edges[i][1]);
                  mp[edges[i][1]].push_back(edges[i][0]);
            }

            vector<int>visited(n+1,0);
            int ans=0;

            for(int i=1;i<=n;i++)
            {
                  int maxi=0;

                  if(!visited[i])
                  {
                        vector<int>compo;

                        dfs(i,visited,compo);

                         for(auto  node : compo)
                         {
                                 int x=bfs(node,n);

                                 if(x==-1)
                                 return -1;

                                 maxi=max(maxi,x);
                         }
                  }

                  ans+=maxi;
            }

            return ans;
    }
};