class Solution {
public:

      int solve(vector<vector<int>>&graph,int n)
      {
              queue<int>q;
              q.push(0);
              vector<int>visited(n,0);
              visited[0]=1;

              int count=0;

              while(!q.empty())
              {
                     int size=q.size();

                     while(size--)
                     {
                           auto u=q.front();
                           q.pop();

                           if(u==n-1)
                           return count;

                            for(auto x : graph[u])
                            {
                                  if(!visited[x])
                                  {
                                    visited[x]=1;
                                  q.push(x);
                                  }
                            }    
                     }
                     count++;
              }
              return -1;
      }

    vector<int> shortestDistanceAfterQueries(int n, vector<vector<int>>& queries) {
             vector<vector<int>>graph(n);

              for(int i=0;i<n-1;i++)
              {
                   graph[i].push_back(i+1);
              }

              vector<int>ans;

              for(int i=0;i<queries.size();i++)
              {
                      int u=queries[i][0];
                      int v=queries[i][1];
                      graph[u].push_back(v);
                      int x=solve(graph,n);
                      ans.push_back(x);
              }

              return ans;
    }
};