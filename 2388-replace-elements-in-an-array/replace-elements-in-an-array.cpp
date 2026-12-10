class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
           int n=nums.size();

             unordered_map<int,int>mp;

              for(int i=0;i<n;i++)
              {
                   mp[nums[i]]=i;
              }

              for(int i=0;i<operations.size();i++)
              {
                    int u=operations[i][0];
                    int v=operations[i][1];

                    int idx=mp[u];

                     nums[idx]=v;

                     mp[v]=idx;

                     mp.erase(u);             
              }

              return nums;
    }
};