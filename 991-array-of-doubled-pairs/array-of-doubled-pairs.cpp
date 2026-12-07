class Solution {
public:
    bool canReorderDoubled(vector<int>& arr) {
          int n=arr.size();

           unordered_map<int,int>mp;

           for(auto x : arr)
           {
                 mp[x]++;
           }

           sort(arr.begin(),arr.end(),[] (int a,int b) { 
               return abs(a) < abs(b);
           });

           for(int i=0;i<n;i++)
           {
                  if(mp[arr[i]]==0)
                    continue;

                     mp[arr[i]]--;

                  if(mp[2*arr[i]]==0)
                    return false;

                   mp[2*arr[i]]--;

           }

           return true;
    }
};