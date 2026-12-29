class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
          int n=nums.size();

           long long ans=0;

            int prev=0;

            for(int i=1;i<n;i++)
            {
                   if(nums[i]!=nums[i-1])
                   {
                         int x=i-prev;
                         ans+=1LL*x*(x+1)/2;
                         prev=i;
                   }
            }

             int x=n-prev;
             ans+=1LL*x*(x+1)/2;

             return ans; 
    }
};