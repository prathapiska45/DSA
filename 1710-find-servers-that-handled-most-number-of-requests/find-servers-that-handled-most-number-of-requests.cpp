class Solution {
public:
    vector<int> busiestServers(int k, vector<int>& arrival, vector<int>& load) {
            int n=arrival.size();
            vector<int>ans(k,0);

            priority_queue<vector<int>,vector<vector<int>>,greater<vector<int>>>busy;
            set<int>st;

            for(int i=0;i<k;i++)
            {
                 st.insert(i);
            }

              int time=0;

              for(int i=0;i<arrival.size();i++)
              {
                    time=max(time,arrival[i]);
                    
                     int x=i%k;

                     while(!busy.empty() && busy.top()[0]<=time)
                     {
                          vector<int>temp=busy.top();
                          busy.pop();
                          st.insert(temp[1]);
                     }

                     if(st.empty())
                     {
                         continue;
                     }

                     auto it=st.lower_bound(x);

                     if(it==st.end())
                     {
                          it=st.begin();
                     }

                    int server_no=*it;

                    st.erase(server_no);

                     ans[server_no]++;

                     busy.push({time+load[i],server_no});

              }

              int maxi=0;

              for(int i=0;i<k;i++)
              {
                    maxi=max(maxi,ans[i]);
              }

              vector<int>res;

              for(int i=0;i<k;i++)
              {
                  if(ans[i]==maxi)
                   res.push_back(i);
              }

              return res;
    }
};