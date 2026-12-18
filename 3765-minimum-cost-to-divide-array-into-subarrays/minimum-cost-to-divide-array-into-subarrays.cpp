class Solution {
public:
     typedef long long ll;
     vector<ll>prefix_nums;
     vector<ll>prefix_cost;
     vector<ll>dp;

     ll solve(int k,int start,int n)
     {
            if(start>=n)
            return 0;

            ll ans=LLONG_MAX;

            if(dp[start]!=-1)
            return dp[start];

            for(int i=start;i<n;i++)
            {
                 ll cost=0;
                 if(start==0)
                 {
                      cost=1LL*prefix_nums[i]*prefix_cost[i]+1LL*k*(prefix_cost[n-1]);
                 }
                 else
                 {
                      cost=1LL*prefix_nums[i]*(prefix_cost[i]-prefix_cost[start-1])+1LL*k*(prefix_cost[n-1]-prefix_cost[start-1]);
                 }

                  ans=min(ans,cost+solve(k,i+1,n));
            }

            return dp[start]=ans;
     }

    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
            int n=nums.size();

            prefix_nums.resize(n);
            prefix_cost.resize(n);
            dp.assign(n,-1);

            prefix_nums[0]=nums[0];
            prefix_cost[0]=cost[0];

            for(int i=1;i<n;i++)
            {
                  prefix_nums[i]=nums[i]+prefix_nums[i-1];
                  prefix_cost[i]=cost[i]+prefix_cost[i-1];
            }

            return solve(k,0,n);
    }
};