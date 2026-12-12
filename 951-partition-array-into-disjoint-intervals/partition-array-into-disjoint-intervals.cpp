class Solution {
public:
    int partitionDisjoint(vector<int>& nums) {
          int n=nums.size();

           vector<int>maxi(n,0);
           vector<int>mini(n,INT_MAX);

           int maximum=0;

           for(int i=0;i<n;i++)
           {
                 maximum=max(maximum,nums[i]);

                 maxi[i]=maximum;
           }

           int minimum=INT_MAX;

           for(int i=n-1;i>=0;i--)
           {
                minimum=min(minimum,nums[i]);

                 mini[i]=minimum;
           }

            for(int i=0;i<n-1;i++)
            {
                  if(maxi[i]<=mini[i+1])
                  {
                      return i+1;
                  }
            }

            return -1;
    }
};