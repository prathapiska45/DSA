class Solution {
public:
     vector<string>ans;
     string temp="";

    void solve(int n,int k,int idx,int cost)
    {
          if(idx==n)
          {
               ans.push_back(temp);
               return;
          }

           temp.push_back('0');
           solve(n,k,idx+1,cost);
           temp.pop_back();

           if((idx==0 || temp.back()=='0') && cost+idx<=k)
           {
                temp.push_back('1');
                solve(n,k,idx+1,cost+idx);
                temp.pop_back();
           }
    }

    vector<string> generateValidStrings(int n, int k) {
           solve(n,k,0,0);

           return ans;
    }
};