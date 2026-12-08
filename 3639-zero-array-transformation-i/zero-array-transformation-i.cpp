class Solution {
public:
    bool isZeroArray(vector<int>& nums, vector<vector<int>>& queries) {
           int n=nums.size();

          vector<int>diff(n+1,0);

           vector<int>count(n,0);
          
           for(int i=0;i<queries.size();i++)
           {
                  int u=queries[i][0];
                  int v=queries[i][1];

                  diff[u]++;

                  diff[v+1]--; 
           }

           int s=0;

           for(int i=0;i<n;i++)
           {
                s+=diff[i];

                if(nums[i]-s>0)
                return false;
           }

           return true;
           
    }
};