class Solution {
public:
      vector<int>parent;
      vector<int>size;
      static bool cmp(vector<int>&a,vector<int>&b)
      {
            return a[2]>b[2];
      }
      int find(int i)
      {
            if(parent[i]==-1)
            return i;

            return parent[i]=find(parent[i]);
      }

      bool unite(int x,int y)
      {
            int r1=find(x);
            int r2=find(y);

            if(r1==r2)
            return false;

            if(size[r1]>size[r2])
            {
                 size[r1]+=size[r2];
                 parent[r2]=r1;
            }
            else
            {
                 size[r2]+=size[r1];
                 parent[r1]=r2;
            }

            return true;
      }

    int minTime(int n, vector<vector<int>>& edges, int k) {
            parent.resize(n,-1);
            size.resize(n,1);

            sort(edges.begin(),edges.end(),cmp);

            int components=n;


            for(int i=0;i<edges.size();i++)
            {
    
                  if(unite(edges[i][0],edges[i][1]))
                  {
                   components--;

                    if(components<k)
                     return edges[i][2];
                  }
            }

            return 0;
    }
};