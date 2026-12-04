class Solution {
public:
    vector<int> constructRectangle(int area) {
          vector<int>visited(area+1,0);

           for(int i=1;i<=area;i++)
           {
                  if(area%i==0)
                  {
                        visited[i]=1;
                        if(visited[area/i])
                        {
                               return {max(i,area/i),min(i,area/i)};
                        }
                  }
           }

           return {-1,-1};
    }
};