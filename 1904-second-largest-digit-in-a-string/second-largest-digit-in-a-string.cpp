class Solution {
public:
    int secondHighest(string s) {
          int n=s.length();

           set<int,greater<int>>st;

           for(auto x : s)
           {
                 if(x>='0' && x<='9')
                 st.insert(x-'0');
           }

           int cnt=0;

           for(auto x : st)
           {
                cnt++;
                if(cnt==2)
                return x;
           }

           return -1;
    }
};