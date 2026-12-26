class Solution {
public:
    long long countAlternatingSubarrays(vector<int>& nums) {
           int n=nums.size();

            int prev=0;
            long long ans=1;

             for(int i=1;i<n;i++)
             {
                    if(nums[i]==nums[i-1])
                    {
                          prev=i;
                    }
                          ans+=i-prev+1;
             }

             return ans;
    }
};