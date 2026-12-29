class Solution {
public:
     unordered_map<int,vector<int>>mp;
     vector<int>dp;
     int solve(vector<int>&indegree,int mask,vector<int>&score,int cnt,int n)
     {
             int ans=0;

             if(dp[mask]!=-1)
             return dp[mask];

             for(int i=0;i<n;i++)
             {
                   int curr=0;

                   if(indegree[i]==0 && !(mask & (1<<i)))
                   {

                         for(auto x : mp[i])
                         {
                              indegree[x]--;
                         }

                         int new_mask=mask | (1<<i);

                        curr=curr+score[i]*cnt+solve(indegree,new_mask,score,cnt+1,n);

                        ans=max(ans,curr);

                        for(auto x : mp[i])
                        {
                              indegree[x]++;
                        }
                   }
             }

             return dp[mask]=ans;
     }
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
           vector<int>indegree(n,0);
             for(auto x : edges)
             {
                   int u=x[0];
                   int v=x[1];
                   indegree[v]++;
                   mp[u].push_back(v);
             }

             int mask=0;
             dp.assign(1<<n,-1);

             return solve(indegree,mask,score,1,n);
    }
};