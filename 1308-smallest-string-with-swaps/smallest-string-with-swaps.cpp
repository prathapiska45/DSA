class Solution {
public:
      vector<int>parent;
      vector<int>size;
      unordered_map<int,vector<int>>mp;

     int find(int x)
     {
          if(parent[x]==-1)
           return x;

           return parent[x]=find(parent[x]);
     }

     void uni(int a,int b)
     {
          int r1=find(a);
          int r2=find(b);

          if(size[r1]>size[r2])
          {
               parent[r2]=r1;
               size[r1]+=size[r2];
          }
          else
          {
              parent[r1]=r2;
              size[r2]+=size[r1];
          }
     }

     void solve(vector<int>&visited,int i,vector<int>&component)
     {
           visited[i]=1;
           component.push_back(i);

           for(auto x : mp[i])
           {
                  if(!visited[x])
                  {
                       solve(visited,x,component);
                  }
           }
     }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
         int n=s.length();

          parent.assign(n,-1);
          size.assign(n,1);

          for(int i=0;i<pairs.size();i++)
          {
               int x=find(pairs[i][0]);
               int y=find(pairs[i][1]);

                if(x!=y)
                {
                     uni(x,y);
                }
          }

          for(int i=0;i<pairs.size();i++)
          {
                int u=pairs[i][0];
                int v=pairs[i][1];

                mp[u].push_back(v);
                mp[v].push_back(u);
          }

          vector<int>visited(n,0);

          for(int i=0;i<n;i++)
          {
                if(!visited[i])
            {
                      vector<int>component;
                      solve(visited,i,component);

                 vector<char>chars;

                for(auto x : component)
                {
                      chars.push_back(s[x]);
                }

                 sort(chars.begin(),chars.end());
                 sort(component.begin(),component.end());

                 for(int i=0;i<chars.size();i++)
                 {
                      s[component[i]]=chars[i];
                 }
            }
          }

          return s;
    }
};