class Solution {
public:
    bool canMakeSubsequence(string s1, string s2) {
           int m=s1.length();
           int n=s2.length();

           int i=0,j=0;

           while(i<m && j<n)
           {
                  char ch=s1[i];
                  if(ch=='z')
                   ch='a';
                   else
                   ch++;

                   if(s1[i]==s2[j] || ch==s2[j])
                    j++;
                
                i++;
           }

           return j==n;
    }
};