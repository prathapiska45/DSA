class Solution {
public:
     vector<vector<int>>dp;
    int solve(vector<int>&nums1,vector<int>&nums2,int idx,int changed)
    {
           int n=nums1.size();

           if(idx>=n-1)
           return 0;

           if(dp[idx][changed]!=-1)
           return dp[idx][changed];

           int take1=0,take2=0;

           if(changed==1)
           {
                int t1=0,t2=0;
                 if(idx+1<n && nums1[idx]<=nums1[idx+1])
                 {
                       t1=1+solve(nums1,nums2,idx+1,1);
                 }

                 if(idx+1<n && nums1[idx]<=nums2[idx+1])
                 {
                       t2=1+solve(nums1,nums2,idx+1,0);
                 }

                 take1=max(t1,t2);
           }

           else
           {
                int t1=0,t2=0;
                 if(idx+1<n && nums2[idx]<=nums2[idx+1])
                 {
                       t1=1+solve(nums1,nums2,idx+1,0);
                 }

                 if(idx+1<n && nums2[idx]<=nums1[idx+1])
                 {
                       t2=1+solve(nums1,nums2,idx+1,1);
                 }

                 take2=max(t1,t2);
           }

           return dp[idx][changed]=max(take1,take2);
    }
    int maxNonDecreasingLength(vector<int>& nums1, vector<int>& nums2) {
          int n=nums1.size();

          int ans=1;
          dp.assign(n,vector<int>(2,-1));

           for(int i=0;i<n-1;i++)
           {
                  int x=max(solve(nums1,nums2,i,0),solve(nums1,nums2,i,1))+1;

                  ans=max(ans,x);
           }

           return ans;
    }
};