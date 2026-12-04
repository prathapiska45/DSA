class Solution {
public:
    int countArrays(vector<int>& original, vector<vector<int>>& bounds) {
          int n=original.size();

           int l=bounds[0][0];
           int r=bounds[0][1];

           int diff=0;

           for(int i=1;i<n;i++)
           {
                diff=original[i]-original[0];

                 int u=bounds[i][0]-diff;
                 int v=bounds[i][1]-diff;

                 l=max(l,u);
                 r=min(r,v);

                 if(l>r)
                 return 0;
           }

           return r-l+1;
    }
};