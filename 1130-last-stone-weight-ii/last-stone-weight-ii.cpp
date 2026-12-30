class Solution {
public:
     int sum=0;
     int ans=INT_MAX;
     vector<vector<int>>dp;
     int solve(vector<int>&stones,int idx,int s)
     {
          int n=stones.size();

           if(idx>=n)
           {
                 return abs(sum-2*s);
           }

           if(dp[idx][s]!=-1)
           return dp[idx][s];

           int take=solve(stones,idx+1,s+stones[idx]);
           int not_take=solve(stones,idx+1,s);

           return dp[idx][s]=min(take,not_take);
     }
    int lastStoneWeightII(vector<int>& stones) {
         int n=stones.size();

          for(auto x : stones)
          {
                sum+=x;
          }
          dp.assign(n+1,vector<int>(sum+1,-1));

          return solve(stones,0,0); 
    }
};