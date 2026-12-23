class Solution {
public:
    string decodeString(string s) {
           int n=s.length();

            stack<char>st;

            for(int i=0;i<n;i++)
            {
                 if(s[i]!=']')
                 {
                      st.push(s[i]);
                 }

                  else
                  {
                       string temp="";
                       while(st.top()!='[')
                       {
                            temp+=st.top();
                            st.pop();
                       }

                        st.pop();

                        string curr="";

                         while(!st.empty() && st.top()>='0' && st.top()<='9')
                         {
                              curr+=st.top();
                              st.pop();
                         }

                         reverse(curr.begin(),curr.end());

                         int num=stoi(curr);

                         while(num--)
                         {
                               for(int i=temp.size()-1;i>=0;i--)
                               {
                                   st.push(temp[i]);
                               }
                         }
                  }
            }

            string ans="";

             while(!st.empty())
             {
                  ans+=st.top();
                  st.pop();
             }

             reverse(ans.begin(),ans.end());

             return ans;
    }
};