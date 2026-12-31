class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
             int n=edges.size();

             unordered_map<int,vector<int>>mp;

              for(auto x : edges)
              {
                    int u=x[0];
                    int v=x[1];
                    mp[u].push_back(v);
                    mp[v].push_back(u);
              }

              for(auto x : mp)
              {
                    if(x.second.size()==n)
                    {
                         return x.first;
                    }
              }
              return -1;
    }
};