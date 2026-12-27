class Solution {
public:
    long long countSubarrays(vector<int>& nums) {
           int n=nums.size();

            map<pair<int,int>,long long>prev,curr,ans;

            for(int i=0;i<n;i++)
            {
                  curr.clear();

                   for(auto x : prev)
                   {
                         int new_and=x.first.first & nums[i];
                         int new_gcd=gcd(x.first.second,nums[i]);

                          curr[{new_and,new_gcd}]+=x.second;
                          if(new_and==new_gcd)
                          {
                               ans[{new_and,new_gcd}]+=x.second;
                          }
                   }

                    curr[{nums[i],nums[i]}]++;

                    ans[{nums[i],nums[i]}]++;

                    prev=curr;
            }

            long long res=0;

            for(auto x : ans)
            {
                   res+=x.second;
            }
            return res;
    }
};