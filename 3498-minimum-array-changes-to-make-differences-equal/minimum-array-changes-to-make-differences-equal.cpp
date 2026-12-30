class Solution {
public:
    int minChanges(vector<int>& nums, int k) {
          int n=nums.size();

         /*  int ans=INT_MAX;

            for(int diff=0;diff<=k;diff++)
            {
                  int cnt=0;
                  int i=0,j=n-1;

                    while(i<=j)
                    {
                          int a=min(nums[i],nums[j]);
                          int b=max(nums[i],nums[j]);

                          int mini=0;
                          int maxi=max(b,k-a);

                           if(abs(a-b)==diff)
                           {
                                
                           }
                           else if(diff>=mini && diff<=maxi)
                           {
                               cnt++;
                           }
                           else
                           {
                                 cnt+=2;
                           }
                           i++;
                           j--;
                    }

                    ans=min(ans,cnt);
            }
            return ans; */

            int ans=INT_MAX;

             vector<int>diff(k+1,0);

             int i=0,j=n-1;

             while(i<=j)
             {
                   int a=min(nums[i],nums[j]);
                    int b=max(nums[i],nums[j]);

                    int mini=0;
                    int maxi=max(b,k-a);

                    diff[0]+=2;

                    diff[0]-=1;
                    if(maxi+1<=k)
                    diff[maxi+1]+=1;

                    diff[abs(a-b)]-=1;
                    if(abs(a-b)+1<=k)
                    diff[abs(a-b)+1]+=1;

                    i++;
                    j--;
             }

             int sum=0;

             for(int i=0;i<=k;i++)
             {
                  sum+=diff[i];
                  ans=min(ans,sum);
             }

             return ans;
    }
};