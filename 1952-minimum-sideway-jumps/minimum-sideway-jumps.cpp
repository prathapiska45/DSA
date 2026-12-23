class Solution {
public:
      vector<vector<int>>dp;
     int solve(vector<int>&obstacles,int idx,int lane)
     {
          int n=obstacles.size();

           if(idx==n-1)
           return 0;

           if(dp[idx][lane]!=-1)
           return dp[idx][lane];

            int ans=INT_MAX;

             if(obstacles[idx+1]!=lane)
             {
                   return dp[idx][lane]=solve(obstacles,idx+1,lane);
             }
             else
             {
                   if(lane==2)
                   {
                         if(obstacles[idx]!=1)
                         {
                              ans=min(ans,1+solve(obstacles,idx,1));
                         }
                         if(obstacles[idx]!=3)
                         {
                              ans=min(ans,1+solve(obstacles,idx,3));
                         }
                   }
                   else if(lane==3)
                   {
                        if(obstacles[idx]!=1)
                         {
                              ans=min(ans,1+solve(obstacles,idx,1));
                         }
                         if(obstacles[idx]!=2)
                         {
                              ans=min(ans,1+solve(obstacles,idx,2));
                         }
                   }
                   else
                   {
                        if(obstacles[idx]!=2)
                         {
                              ans=min(ans,1+solve(obstacles,idx,2));
                         }
                         if(obstacles[idx]!=3)
                         {
                              ans=min(ans,1+solve(obstacles,idx,3));
                         }
                   }
             }
             return dp[idx][lane]=ans;
     }
    int minSideJumps(vector<int>& obstacles) {
          int n=obstacles.size();
          dp.assign(n,vector<int>(4,-1));

           return solve(obstacles,0,2);
    }
};