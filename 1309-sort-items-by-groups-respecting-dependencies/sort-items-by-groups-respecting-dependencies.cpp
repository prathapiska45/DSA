class Solution {
public:
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {

             for(int i=0;i<group.size();i++)
             {
                   if(group[i]==-1)
                    group[i]=m++;
             }

          vector<vector<int>>group_items(m);

          for(int i=0;i<n;i++)
          {
                group_items[group[i]].push_back(i);
          }

          vector<vector<int>>groups_graph(m);

           for(int i=0;i<beforeItems.size();i++)
           {
                 for(auto x : beforeItems[i])
                 {
                      if(group[x]!=group[i])
                       groups_graph[group[x]].push_back(group[i]);
                 }
           }

            vector<int>indegree(m,0);

           for(int i=0;i<m;i++)
           {
                for(auto x : groups_graph[i])
                {
                      indegree[x]++;
                }
           }

           queue<int>q;
           vector<int>topo;

           for(int i=0;i<m;i++)
           {
                 if(indegree[i]==0)
                  q.push(i);
           }

           while(!q.empty())
           {
                 int x=q.front();
                 q.pop();

                 topo.push_back(x);

                 for(auto a : groups_graph[x])
                 {
                      indegree[a]--;
                      if(indegree[a]==0)
                       q.push(a);
                 }
           }

           if(topo.size()!=m)
           return {};

            vector<vector<int>>item_graph(n);

             for(int i=0;i<n;i++)
             {
                  for(auto x : beforeItems[i])
                  {
                        if(group[i]==group[x])
                        {
                              item_graph[x].push_back(i);
                        }
                  }
             }

             vector<int>ans;

             for(int i=0;i<m;i++)
             {
                   vector<int>temp=group_items[topo[i]];

                    vector<int>degree(n,0);

                    for(int j=0;j<temp.size();j++)
                    {
                          for(auto x : item_graph[temp[j]])
                          {
                              degree[x]++;
                          }
                    }

                    queue<int>q;

                     for(auto x : temp)
                     {
                          if(degree[x]==0)
                           q.push(x);
                     }

                     while(!q.empty())
                     {
                          int node=q.front();
                          q.pop();

                          ans.push_back(node);

                           for(auto x : item_graph[node])
                           {
                                 degree[x]--;
                                 if(degree[x]==0)
                                  q.push(x);
                           }
                     }
             }

             if(ans.size()<n)
             return {};

             return ans;
    }
};