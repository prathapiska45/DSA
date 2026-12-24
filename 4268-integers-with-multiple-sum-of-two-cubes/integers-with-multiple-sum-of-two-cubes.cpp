class Solution {
public:
    vector<int> findGoodIntegers(int n) {
           int x=cbrt(n);

            unordered_map<int,int>mp;

            for(int i=1;i<=x;i++)
            {
                  for(int j=i+1;j<=x;j++)
                  {
                        mp[i*i*i+j*j*j]++;
                  }
            }

            vector<int>ans;

            for(auto x : mp)
            {
                  if(x.second>1 && x.first<=n)
                {
                      ans.push_back(x.first);
                }
            }

            sort(ans.begin(),ans.end());

            return ans;
    }
};