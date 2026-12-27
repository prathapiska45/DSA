class Solution {
public:
    int minLights(vector<int>& lights) {
           int n=lights.size();

            vector<vector<int>>nums;

            for(int i=0;i<n;i++)
            {
                  if(lights[i]!=0)
                  {
                        int u=max(0,i-lights[i]);
                        int v=min(n-1,i+lights[i]);

                    nums.push_back({u,v});
                  }
            }

             sort(nums.begin(),nums.end());

             vector<vector<int>>merged;
             

             for(int i=0;i<nums.size();i++)
             {
                   if(merged.empty() || merged.back()[1]+1<nums[i][0])
                   {
                          merged.push_back(nums[i]);
                   }
                   else
                   {
                        merged.back()[1]=max(merged.back()[1],nums[i][1]);
                   }
             }

             int ans=0;
             if(merged.empty())
             {
                  int x=n/3;
                   if(n%3)
                   x++;
                   return x;
             }

             for(int i=0;i<merged.size();i++)
             {
                    int u=merged[i][0];
                    int v=merged[i][1];

                    if(i==0)
                    {
                          int x=u;

                           if(x>0)
                           {
                                ans+=x/3;
                                if(x%3)
                                 ans++;
                           }
                    }
                    else
                    {
                          int x=merged[i][0]-merged[i-1][1]-1;

                           if(x>0)
                           {
                                ans+=x/3;
                                if(x%3)
                                 ans++;
                           }
                    }
             }

              int x=n-1-merged[merged.size()-1][1];

               if(x>0)
                {
                    ans+=x/3;
                    if(x%3)
                    ans++;
                }

                return ans;
    }
};