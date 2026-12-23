class Solution {
public:
     unordered_map<int,vector<int>>mp1;
     unordered_map<int,vector<int>>mp2;
     
     void dfs(int i,vector<int>&last,string& s)
     {
           int c=s[i]-'a';

            int last_seen=last[c];
            
             last[c]=i;

            for(auto x : mp1[i])
            {
                   int p=last[s[x]-'a'];

                  if(p!=-1)
                  {
                       mp2[p].push_back(x);
                  }
                  else
                  {
                        mp2[i].push_back(x);
                  }

                   dfs(x,last,s);
            }

             last[c]=last_seen;
     }

     int dfs2(int i,vector<int>&ans)
     {
            int res=1;

            for(auto x : mp2[i])
            {
                 res+=dfs2(x,ans);
            }

             ans[i]=res;
             return res;
     }

    vector<int> findSubtreeSizes(vector<int>& parent, string s) {
             int n=parent.size();

             for(int i=1;i<n;i++)
             {
                   mp1[parent[i]].push_back(i);
             }

             vector<int>last(26,-1);

             dfs(0,last,s);

             vector<int>ans(n,1);

              dfs2(0,ans);

              return ans;
    }
};