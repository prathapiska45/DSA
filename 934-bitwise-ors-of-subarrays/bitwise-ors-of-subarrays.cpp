class Solution {
public:
    int subarrayBitwiseORs(vector<int>& arr) {
          int n=arr.size();

           unordered_set<int>prev,curr,ans;

             for(int i=0;i<n;i++)
             {
                curr.clear();

                    for(auto x : prev)
                    {
                          curr.insert(x | arr[i]);
                          ans.insert(x | arr[i]);
                    }

                    curr.insert(arr[i]);
                    ans.insert(arr[i]);

                prev=curr;
             }

             return ans.size();
    }
};