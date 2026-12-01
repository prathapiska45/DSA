class Solution {
public:
    vector<int> findOriginalArray(vector<int>& nums) {
         int n=nums.size();

          sort(nums.begin(),nums.end());
          unordered_map<int,int>mp;

          for(auto x : nums)
          {
               mp[x]++;
          }

          if(n%2!=0)
          return {};

          vector<int>res;

        for(int i=0;i<n;i++)
        {
              int x=nums[i];

              if(mp[x]==0)
               continue;

               if(x==0)
               {
                    if(mp[0]<2)
                     return {};

                     mp[0]-=2;
                     res.push_back(0);
                     continue;
               }

              long long d=1LL*2*x;

              if(mp[d]>0)
              {
                   mp[d]--;
                   mp[x]--;
                   res.push_back(x);
              }
        }
      
          if(res.size()==n/2)
           return res;

           return {};   
    }
};