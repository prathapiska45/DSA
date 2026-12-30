class Solution {
public:
    int minMoves(vector<int>& nums, int limit) {
          int n=nums.size();

           vector<long long>diff(2*limit+2,0);

            int i=0,j=n-1;

             while(i<=j)
             {
                   int x=min(nums[i],nums[j])+1;
                   int y=max(nums[i],nums[j])+limit;

                    diff[2]+=2;

                     diff[x]-=1;
                     diff[y+1]+=1;

                     diff[nums[i]+nums[j]]-=1;
                     diff[nums[i]+nums[j]+1]+=1;

                     i++;
                     j--;
             }

             int sum=0;
             int ans=INT_MAX;

             for(int k=2;k<diff.size();k++)
             {
                   sum+=diff[k];
                   ans=min(ans,sum);
             }

             return ans;
    }
};