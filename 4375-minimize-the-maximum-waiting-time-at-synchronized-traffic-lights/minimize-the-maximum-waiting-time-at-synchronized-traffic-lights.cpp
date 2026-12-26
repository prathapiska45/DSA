class Solution {
public:
    int minPenalty(int period, vector<int>& lights, vector<int>& arrivalTime) {

            int n=arrivalTime.size();
            int maxi=*max_element(lights.begin(),lights.end());

            for(int i=0;i<n;i++)
            {
                  arrivalTime[i]=arrivalTime[i]%period;
            }

            int ans=0;

             for(int i=0;i<n;i++)
             {
                  if(arrivalTime[i]>=maxi)
                  {
                        ans=max(ans,period-arrivalTime[i]);
                  }
             } 

             return ans;
    }
};