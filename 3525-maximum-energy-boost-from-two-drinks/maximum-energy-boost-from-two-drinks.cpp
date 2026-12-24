class Solution {
public:
     typedef long long ll;
     vector<vector<ll>>dp;
     ll solve(vector<int>&a,vector<int>&b,int idx,int changed)
     {
            int n=a.size();

             if(idx>=n)
             return 0;

             if(dp[idx][changed]!=-1)
             return dp[idx][changed];

             ll take1=0,take2=0;


             if(!changed)
             {
                   ll t=a[idx]+solve(a,b,idx+1,changed);
                   ll nt=a[idx]+solve(a,b,idx+2,!changed);

                   take1=max(t,nt);
             }

             else
             {
                  ll t=b[idx]+solve(a,b,idx+1,changed);
                  ll nt=b[idx]+solve(a,b,idx+2,!changed);

                  take2=max(t,nt);
             }
             
            return dp[idx][changed]=max(take1,take2);
     }
    long long maxEnergyBoost(vector<int>& energyDrinkA, vector<int>& energyDrinkB) {
          int n=energyDrinkA.size();
          dp.assign(n,vector<ll>(2,-1));

           return max(solve(energyDrinkA,energyDrinkB,0,0),solve(energyDrinkA,energyDrinkB,0,1));
    }
};