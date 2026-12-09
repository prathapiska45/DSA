class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
           int n=s.length();

           int m=sub.length();

           unordered_map<char,unordered_set<char>>mp;

           for(auto x : mappings)
           {
                 mp[x[0]].insert(x[1]);
           }


           for(int i=0;i<=n-m;i++)
           {
                 int j=0;

                 for(j=0;j<m;j++)
                 {
                       if(s[i+j]!=sub[j] && mp[sub[j]].find(s[i+j])==mp[sub[j]].end())
                       {
                            break;
                       }
                 }

                 if(j==m)
                 return true;
           }

           return false;
    }
};