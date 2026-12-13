class Solution {
public:
    int maximumGap(string skill, string station) {
              int n=skill.length();
              int m=station.length();

              vector<int>prefix(n);

              int i=0,j=0;

              while(i<n && j<m)
              {
                     if(skill[i]==station[j])
                     {
                           prefix[i]=j;
                           i++;
                     }
                     j++;
              } 

              i=n-1,j=m-1;

              vector<int>suffix(n);

              while(i>=0 && j>=0)
              {
                   if(skill[i]==station[j])
                   {
                          suffix[i]=j;
                          i--;
                   }
                   j--;
              }

             int diff=0;

             for(int i=0;i<n-1;i++)
             {
                   diff=max(diff,suffix[i+1]-prefix[i]);
             }

             return diff;
    }
};