class Solution {
public:
    typedef long long ll;
    bool is_prime(ll n)
    {
         int cnt=0;
         if(n==1)
         return false;

         for(ll i=2;i*i<=n;i++)
         {
               if(n%i==0)
                return false;
         }

         return true;
    }
    long long sumOfLargestPrimes(string s) {
         int n=s.length();

          set<ll,greater<ll>>st;

           for(int i=0;i<n;i++)
           {
                ll ans=0;

                  for(int j=i;j<n;j++)
                  {
                        int x=s[j]-'0';
                        ans=1LL*(1LL*ans*10+x);

                        if(is_prime(ans))
                        {
                             st.insert(ans);
                        }
                  }
           }

           long long res=0;

            int cnt=0;

            for(auto x : st)
            {
                  cnt++;
                  res+=x;

                  if(cnt==3)
                  return res;
            }

            return res;
    }
};