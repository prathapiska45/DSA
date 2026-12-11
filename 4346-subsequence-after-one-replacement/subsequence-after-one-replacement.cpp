class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
          int n=s.length();
          int m=t.length();

          if(n>m)
          return false;

           vector<int>prefix(n,-1);

           int i=0,j=0;

            while(i<n && j<m)
            {
                  if(s[i]==t[j])
                  {
                        prefix[i]=j+1;
                        i++;
                  }
                  j++;
            }

            int x=n-1,y=m-1;
            vector<int>suffix(n,-1);

           while(x>=0 && y>=0)
           {
                if(s[x]==t[y])
                {
                     suffix[x]=y-1;
                     x--;
                }
                y--;
           }

           for(int i=0;i<n;i++)
           {
                int left_idx=(i-1>=0) ? prefix[i-1] : 0;
                int right_idx=(i+1<n) ? suffix[i+1] : m-1;

                if(left_idx==-1 || right_idx==-1)
                 continue;

                 if(left_idx<=right_idx)
                 return true;
           }

           return false;
    }
};