class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
         int n=nums.size();

          long long sum=0;

          for(int i=0;i<n;i++)
          {
                sum+=nums[i];
          }

           long long diff=INT_MAX;
           int ans=0;
           long long left=0;

           for(int i=0;i<n;i++)
           {
                 left+=nums[i];
                 sum-=nums[i];

                 long long x=0;
                 if(i!=n-1)
                 x=abs((left/(i+1))-(sum/(n-i-1)));
                 else
                  x=left/(i+1);

                 if(x<diff)
                 {
                     diff=x;
                     ans=i;
                 }
           }

           return ans;
    }
};