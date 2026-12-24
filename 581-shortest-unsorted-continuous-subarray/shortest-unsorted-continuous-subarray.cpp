class Solution {
public:
    int findUnsortedSubarray(vector<int>& nums) {
          int n=nums.size();

           int l=-1;

           for(int i=1;i<n;i++)
           {
                if(nums[i]<nums[i-1])
                {
                      l=i-1;
                      break;
                }
           }

           int r=n;
           for(int i=n-2;i>=0;i--)
           {
                 if(nums[i]>nums[i+1])
                 {
                      r=i+1;
                      break;
                 }
           }

            if(l==-1 && r==n)
            return 0;

            int mini=nums[l],maxi=nums[r];

             for(int i=l;i<=r;i++)
             {
                  mini=min(mini,nums[i]);
                  maxi=max(maxi,nums[i]);
             }

             for(int i=l-1;i>=0;i--)
             {
                  if(nums[i]>mini)
                  {
                       l=i;
                  }
             }

             for(int i=r+1;i<n;i++)
             {
                  if(nums[i]<maxi)
                  {
                       r=i;
                  }
             }


             return r-l+1;
    }
};