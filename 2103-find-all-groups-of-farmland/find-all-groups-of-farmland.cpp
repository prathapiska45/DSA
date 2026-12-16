class Solution {
public:
    vector<int> bfs(vector<vector<int>>&land,int i,int j,vector<vector<int>>&visited)
    {
          int m=land.size();
          int n=land[0].size();

           int x=i,y=j;

           queue<pair<int,int>>q;
           q.push({i,j});
           visited[i][j]=1;

            while(!q.empty())
            {
                  auto [a,b]=q.front();
                  q.pop();

                   int dx[]={-1,1,0,0};
                   int dy[]={0,0,-1,1};

                   if(x>=i && y>=j)
                   {
                         x=a;
                         y=b;
                   }

                   for(int k=0;k<4;k++)
                   {
                         int c=a+dx[k];
                         int d=b+dy[k];

                         if(c>=0 && d>=0 && c<m && d<n && !visited[c][d] && land[c][d]==1)
                         {
                              q.push({c,d});
                              visited[c][d]=1;
                         }
                   }
            }

            return {i,j,x,y};
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
           int m=land.size();
           int n=land[0].size();

           vector<vector<int>>visited(m,vector<int>(n,0));
           vector<vector<int>>ans;

            for(int i=0;i<m;i++)
            {
                  for(int j=0;j<n;j++)
                  {
                       if(!visited[i][j] && land[i][j]==1)
                       {
                               vector<int> temp = bfs(land,i,j,visited);
                               ans.push_back(temp);
                       }
                  }
            }

            return ans;
    }
};