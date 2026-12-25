class Solution {
public:
    long long minEnd(int n, int x) {
          long long ans=x;
          long long val=n-1;

           for(int i=0;val>0;i++)
           {
                if((ans & (1LL<<i))==0)
                {
                      if(val & 1)
                      ans= ans | (1LL<<i);
                       val = val >> 1;
                }

           }

           return ans;
    }
};