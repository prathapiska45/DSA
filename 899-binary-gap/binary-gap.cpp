class Solution {
public:
    int binaryGap(int n) {
           int ans=0;
           int count=0;
           int idx=-1;

            for(int i=0;i<32;i++)
            {
                  if(n & (1<<i))
                  {
                      idx=i;
                      break;
                  }
            }

            for(int i=idx;i<32;i++)
            {
                  if(n & (1<<i))
                  {
                        ans=max(ans,count);
                        count=1;
                  }
                  else
                  {
                       count++;
                  }
            }

            return ans;
    }
};