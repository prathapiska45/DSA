class Solution {
public:
     vector<vector<vector<int>>>dp;
     bool is_digit(char ch)
     {
           return ch>='0' && ch<='9';
     }

     bool is_alphabet(char ch)
     {
          return ch>='a' && ch<='z';
     }

    bool solve(string &s1,string &s2,int i,int j,int diff)
    {
           int m=s1.length();
           int n=s2.length();

           if(i==m && j==n)
           return diff==0;

           if(dp[i][j][diff+2000]!=-1)
           return dp[i][j][diff+2000];

           //digit in s1
           if(i<m && is_digit(s1[i]))
           {
                 int num=0;

                 for(int k=i;k<m && is_digit(s1[k]) ;k++)
                 {
                       num=num*10+(s1[k]-'0');

                        if(solve(s1,s2,k+1,j,diff+num))
                        return dp[i][j][diff+2000]=true;
                 }
           }

            if(j<n && is_digit(s2[j]))
            {
                  int num=0;

                  for(int k=j;k<n && is_digit(s2[k]);k++)
                  {
                        num=num*10+(s2[k]-'0');

                        if(solve(s1,s2,i,k+1,diff-num))
                        return dp[i][j][diff+2000]=true;
                  }
            }

            if(diff>0 && j<n && is_alphabet(s2[j]))
            {
                   if(solve(s1,s2,i,j+1,diff-1))
                   return dp[i][j][diff+2000]=true;
            }

            else if(diff<0 &&i<m &&  is_alphabet(s1[i]))
            {
                   if(solve(s1,s2,i+1,j,diff+1))
                   return dp[i][j][diff+2000]=true;
            }

            else if(diff==0 && i<m && j<n &&  s1[i]==s2[j])
            {
                  if(solve(s1,s2,i+1,j+1,diff))
                  return dp[i][j][diff+2000]=true;
            }

            return dp[i][j][diff+2000]=false;
    }
    bool possiblyEquals(string s1, string s2) {
           int m=s1.length();
           int n=s2.length();

           dp.assign(m+1,vector<vector<int>>(n+1,vector<int>(4001,-1)));

           return solve(s1,s2,0,0,0);
    }
};