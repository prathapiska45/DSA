class Solution {
public:
    long long appealSum(string s) {
          int n=s.length();
          
            vector<int>last(26,-1);

             long long ans=0;

             for(int i=0;i<n;i++)
             {
                    int j=s[i]-'a';

                    ans+=1LL*(i-last[j])*(n-i);

                    last[j]=i;
             } 

             return ans; 
    }
};