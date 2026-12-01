class Solution {
public:
    int nthUglyNumber(int n) {
          int i=0,j=0,k=0;

          vector<int>ugly(n);

           ugly[0]=1;

           for(int a=1;a<n;a++)
           {
                 int x=2*ugly[i];
                 int y=3*ugly[j];
                 int z=5*ugly[k];

                 int mini=min({x,y,z});

                 if(mini==x)
                 i++;
                 if(mini==y)
                 j++;
                 if(mini==z)
                 k++;

                 ugly[a]=mini;
           }

           return ugly[n-1];
    }
};