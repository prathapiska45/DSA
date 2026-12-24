class Solution {
public:
    int repeatedStringMatch(string a, string b) {
            int n=a.length();
             

              for(int i=0;i<n;i++)
              {
                     int x=i;
                     int j=0;
                     int count=1;

                      while(j<b.length())
                      {
                             if(a[x]!=b[j])
                              break;

                              x++;
                              j++;

                              if(j==b.length())
                              return count;

                              if(x==n)
                              {
                                   count++;
                                   x=0;
                              }
                      }
              }

              return -1;
    }
};