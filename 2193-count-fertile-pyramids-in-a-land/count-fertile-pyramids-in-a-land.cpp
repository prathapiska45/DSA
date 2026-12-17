class Solution {
public:
    vector<vector<int>>dp;
    vector<vector<int>>dp2;
     int pyramidal(vector<vector<int>>&grid,int i,int j)
     {
            int m=grid.size();
            int n=grid[0].size();

             if(i<0 || i>=m || j<0 || j>=n || grid[i][j]==0)
             return 0;

             if(i==m-1)
             return 1;

             if(dp[i][j]!=-1)
             return dp[i][j];

             int left=pyramidal(grid,i+1,j-1);
             
             int right=pyramidal(grid,i+1,j+1);

             int middle=pyramidal(grid,i+1,j);

             return dp[i][j]=1+min({left,right,middle});
     }

     int inverse(vector<vector<int>>&grid,int i,int j)
     {
           int m=grid.size();
           int n=grid[0].size();

            if(i<0 || j<0 || i>=m || j>=n || grid[i][j]==0)
            return 0;

            if(i==0)
            return 1;

            if(dp2[i][j]!=-1)
            return dp2[i][j];

             int left=inverse(grid,i-1,j-1);
             int middle=inverse(grid,i-1,j);
             int right=inverse(grid,i-1,j+1);

             return dp2[i][j]=1+min({left,middle,right});
     }

    int countPyramids(vector<vector<int>>& grid) {
         int m=grid.size();
         int n=grid[0].size();

         int ans=0;

         dp.assign(m,vector<int>(n,-1));
         dp2.assign(m,vector<int>(n,-1));

           for(int i=0;i<m;i++)
           {
                 for(int j=0;j<n;j++)
                 {
                        if(grid[i][j]==1)
                        {
                               ans+=pyramidal(grid,i,j)-1;
                        }
                 }
           }

          for(int i=m-1;i>=0;i--)
           {
                 for(int j=0;j<n;j++)
                 {
                        if(grid[i][j]==1)
                        {
                               ans+=inverse(grid,i,j)-1;
                        }
                 }
           }

           return ans;
    }
};