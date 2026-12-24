class Solution {
public:
    int mod=1e9+7;
    int numSub(string s) {
           int n=s.length();

            int prev=-1;
            long long ans=0;

            for(int i=0;i<n;i++)
            {
                  if(s[i]=='1' && prev==-1)
                  {
                        prev=i;
                  }

                  if(s[i]=='0' && prev!=-1)
                  {
                       int x=i-prev;
                       ans=(ans+1LL*x*(x+1)/2)%mod;
                       prev=-1;
                  }
            }

             if(prev!=-1)
             {
                   int x=n-prev;
                   ans=(ans+1LL*x*(x+1)/2)%mod;
             }

            return ans;
    }
};