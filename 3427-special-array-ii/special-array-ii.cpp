class Solution {
public:
    vector<bool> isArraySpecial(vector<int>& nums, vector<vector<int>>& queries) {
           int n=nums.size();

            vector<bool>ans;

            vector<int>prefix(n,0);

            for(int i=1;i<n;i++)
            {
                  prefix[i]=prefix[i-1];

                   if(nums[i]%2 == nums[i-1]%2)
                   {
                        prefix[i]++;
                   }
            }

            for(int i=0;i<queries.size();i++)
            {
                  int u=queries[i][0];
                  int v=queries[i][1];

                if(prefix[v]-prefix[u]==0)
                 ans.push_back(true);
                 else
                 ans.push_back(false);
            }

            return ans;
    }
};