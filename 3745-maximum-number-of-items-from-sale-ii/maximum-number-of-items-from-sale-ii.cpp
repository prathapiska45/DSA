class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
          int n=items.size();

           vector<int>factor(n+1,0);

           for(int i=0;i<n;i++)
           {
                 factor[items[i][0]]++;
           }

           vector<int>factor_sum(n+1,0);
           int mini=items[0][1];

           for(int i=1;i<n;i++)
           {
                 mini=min(mini,items[i][1]);
           }

           for(int i=1;i<=n;i++)
           {
                for(int j=i;j<=n;j+=i)
                {
                     factor_sum[i]+=factor[j];
                }
           }

          int result=0;

           vector<vector<int>>units;

           for(auto  x  : items)
           {
                int f=x[0];
                int p=x[1];

                 int s=factor_sum[f]-1;

                 if(s>0 && p<2*mini)
                 {
                      units.push_back({p,s});
                 }
           }

           sort(units.begin(),units.end());

            for(auto x : units)
            {
                    int price=x[0];
                    int cnt=x[1];
                   int k=min(budget/price,cnt);

                    result+=2*k;

                    budget-=k*price;
            }

            result+=budget/mini;

            return result;
    }
};