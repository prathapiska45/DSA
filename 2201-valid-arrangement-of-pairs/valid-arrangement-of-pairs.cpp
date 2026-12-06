class Solution {
public:
    unordered_map<int,vector<int>>mp;
    vector<int>path;

    void dfs(int i)
    {
          while(!mp[i].empty())
          {
                 int x=mp[i].back();
                 mp[i].pop_back();

                 dfs(x);
          }

          path.push_back(i);
    }

    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
         int n=pairs.size();
        unordered_map<int,int>indegree,outdegree;
          for(int i=0;i<n;i++)
          {
               mp[pairs[i][0]].push_back(pairs[i][1]);

                indegree[pairs[i][1]]++;
                outdegree[pairs[i][0]]++;
          }

          int start_node=pairs[0][0];

           for(auto x : mp)
           {
                 int y=x.first;
                 if(outdegree[y]-indegree[y]==1)
                 {
                     start_node=y;
                 }
           }
           
           dfs(start_node);

           vector<vector<int>>ans;
           reverse(path.begin(),path.end());

           for(int i=0;i<path.size()-1;i++)
           {
                 int u=path[i];
                 int v=path[i+1];
                 ans.push_back({u,v});
           }

           return ans;
    }
};