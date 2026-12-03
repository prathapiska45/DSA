class Solution {
public:
    vector<int> minDifference(vector<int>& nums, vector<vector<int>>& queries) {
          int n=nums.size();

           vector<vector<int>>prefix(n,vector<int>(101,0));

           prefix[0][nums[0]]++;

            for(int i=1;i<n;i++)
            {
                  prefix[i]=prefix[i-1];
                  prefix[i][nums[i]]++;
            } 
            
            vector<int>ans;

            for(int i=0;i<queries.size();i++)
            {
                  int u=queries[i][0];
                  int v=queries[i][1];
                  int val=-1;
                  int diff=INT_MAX;

                   for(int j=1;j<=100;j++)
                   {
                          int freq=prefix[v][j];
                          
                          if(u>0)

                          freq-=prefix[u-1][j];

                          if(freq>0)
                          {
                                if(val!=-1)
                                {
                                     diff=min(diff,j-val);
                                }

                                val=j;
                          }
                   }

                   if(diff==INT_MAX)
                   ans.push_back(-1);

                   else
                   ans.push_back(diff);
            }

            return ans;
    }
};