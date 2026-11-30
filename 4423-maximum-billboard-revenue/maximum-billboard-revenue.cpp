class Solution {
public:
     typedef long long ll;
     vector<ll>dp1;
     vector<ll>dp2;
     long long right_solve(vector<int>&positions,vector<int>&revenue,int gap,int boost,int idx)
     {
           int n=positions.size();

           if(idx>=n)
           return 0;

           if(dp2[idx]!=-1)
            return dp2[idx];

           ll not_take=right_solve(positions,revenue,gap,boost,idx+1);

           int j=lower_bound(positions.begin()+idx+1,positions.end(),positions[idx]+gap)-positions.begin();

           ll take=revenue[idx]+right_solve(positions,revenue,gap,boost,j);

           return dp2[idx]=max(take,not_take);
     }

    ll left_solve(vector<int>&positions,vector<int>&revenue,int gap,int idx)
    {
           if(idx<0)
           return 0;

           if(dp1[idx]!=-1)
           return dp1[idx];

           ll not_take=left_solve(positions,revenue,gap,idx-1);

           int j=upper_bound(positions.begin(),positions.begin()+idx,positions[idx]-gap)-positions.begin()-1;

           ll take=revenue[idx]+left_solve(positions,revenue,gap,j);

           return dp1[idx]=max(take,not_take);
    }
    long long maxRevenue(vector<int>& positions, vector<int>& revenue, int gap, int boost) {
        
               int n=positions.size();

               dp1.assign(n,-1);
               dp2.assign(n,-1);

            long long ans=right_solve(positions,revenue,gap,boost,0);

            for(int i=0;i<n;i++)
            {
                  int j=upper_bound(positions.begin(),positions.begin()+i,positions[i]-2*gap)-positions.begin()-1;

                  int k=lower_bound(positions.begin()+i+1,positions.end(),positions[i]+2*gap)-positions.begin();

                   ll right=right_solve(positions,revenue,gap,boost,k);
                   ll left=left_solve(positions,revenue,gap,j);
                   ll extra=1LL*boost*revenue[i];

                   ans=max(ans,{left+right+extra});
            }

            return ans;
    }
};