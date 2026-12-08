class Solution {
public:
    string maxValue(string s, int x) {
           int n=s.length();

            if(s[0]!='-')
            {
                  int idx=-1;

                  for(int i=0;i<n;i++)
                  {
                       int y=s[i]-'0';
                       if(y<x)
                       {
                           idx=i;
                           break;
                       }
                  }

                  if(idx==-1)
                  {
                       char ch=x+'0';
                       return s+ch;
                  }
                        string right=s.substr(idx);
                        string left=s.substr(0,idx);
                        char ch=x+'0';

                        return left+ch+right;
            }
            else
            {
                  int idx=-1;
                  for(int i=1;i<n;i++)
                  {
                        int y=s[i]-'0';
                        if(y>x)
                        {
                             idx=i;
                             break;
                        }
                  }

                  if(idx==-1)
                  {
                       char ch=x+'0';
                       return s+ch;
                  }
                
                        string right=s.substr(idx);
                        string left=s.substr(0,idx);
                        char ch=x+'0';

                        return left+ch+right;

            }
    }
};