class Solution {
public:
    vector<int> pathInZigZagTree(int label) {
            int level=0;
            int x=label;

             while(x>0)
             {
                  level++;
                  x=x/2;
             }

             vector<int>ans;

              while(level>1)
              {
                     ans.push_back(label);
                    
                      if(level%2==0)
                      {
                           long long start=1<<(level-1);
                           long long end=(1<<level)-1;

                           long long val=start+end-label;

                            label=val/2;
                      }
                      else
                      {
                           long long start=1<<(level-1);
                           long long end=(1<<level)-1;

                            long long val=start+end-label;
                              
                            label=val/2;
                      }

                      level--;
              }

              ans.push_back(1);
              

              reverse(ans.begin(),ans.end());

              return ans;
    }
};