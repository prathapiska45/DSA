class Solution {
public:
    long long getDescentPeriods(vector<int>& nums) {
          int n=nums.size();

           int prev=0;
           long long ans=0;

           for(int i=1;i<n;i++)
           {
                if(nums[i-1]!=nums[i]+1)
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