class Solution {
public:
    int mod=1e9+7;
    long long power(long long x,long long n)
    {
          long long ans=1;

          while(n>0)
          {
               if(n%2!=0)
               {
                     ans=(1LL*ans*x)%mod;
               }

                x=(1LL*x*x)%mod;
                n=n/2;
          }

          return ans;
    }
    int minNonZeroProduct(int p) {
          if(p==1)
          return 1;

           long long l=1;
           long long r=((1LL<<p)-1)%mod;

            long long groups=(1LL<<(p-1))-1;

            return (1LL*r*power(r-1,groups))%mod;
    }
};