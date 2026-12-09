class Solution {
public:
      int mod=1e9+7;
      int solve(vector<vector<int>>&grid,int i,int j,vector<vector<int>>&dp)
      {
             int m=grid.size();
             int n=grid[0].size();

             if(i>=m || j>=n)
             return 0;

              if(i==m-1 && j==n-1)
              return 1;

              if(dp[i][j]!=-1)
              return dp[i][j];

              int right=0,down=0;

              int x=i+1,y=j;
              bool go_down=false;

               while(x<m && y<n && grid[x][y]==1)
               {
                     if(go_down)
                     {
                          x++;
                          go_down=false;
                     }
                     else
                     {
                           y++;
                           go_down=true;
                     }
               }

                down=solve(grid,x,y,dp);

                x=i,y=j+1;
                int go_right=false;

                while(x<m && y<n && grid[x][y]==1)
                {
                      if(go_right)
                       {
                           y++;
                           go_right=false;
                       }
                       else
                       {
                           x++;
                           go_right=true;
                       }
                }

                right=solve(grid,x,y,dp);

                return dp[i][j]=(right+down)%mod;
      }
    int uniquePaths(vector<vector<int>>&grid) {
           int m=grid.size();
           int n=grid[0].size();

           vector<vector<int>>dp(m,vector<int>(n,-1));

            return solve(grid,0,0,dp);
    }
};