class Solution {
public:
     vector<int>dp;
     int solve(vector<int>&costs,int i,int n)
     {
            if(i==n)
            return 0;

            if(dp[i]!=-1)
            return dp[i];

           int cost=INT_MAX;

           int j=i+1;
           if(j<=n)
           {
                cost=min(cost,costs[j-1]+(j-i)*(j-i)+solve(costs,j,n));
           }

           j=i+2;
           if(j<=n)
           {
               cost=min(cost,costs[j-1]+(j-i)*(j-i)+solve(costs,j,n));
           }

           j=i+3;
           if(j<=n)
           {
                cost=min(cost,costs[j-1]+(j-i)*(j-i)+solve(costs,j,n));
           }

            return dp[i]=cost;
     }
    int climbStairs(int n, vector<int>& costs) {
            dp.assign(n+1,-1);
            return solve(costs,0,n);
    }
};