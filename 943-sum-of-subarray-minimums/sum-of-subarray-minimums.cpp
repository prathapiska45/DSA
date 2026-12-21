class Solution {
public:
int mod=1e9+7;
    vector<int> left_smaller(vector<int>&nums)
    {
           int n=nums.size();

           vector<int>ans(n);
           stack<int>st;

           for(int i=0;i<n;i++)
           {
                  if(st.empty())
                  {
                        ans[i]=-1;
                  }
                  else
                  {
                        while(!st.empty() && nums[st.top()] > nums[i])
                        {
                               st.pop();
                        }

                        ans[i]=st.empty() ? -1 : st.top();
                  }
                  st.push(i);
           }

           return ans;
    }

    vector<int> right_smaller(vector<int>&nums)
    {
          int n=nums.size();
          vector<int>ans(n);
          stack<int>st;

           for(int i=n-1;i>=0;i--)
           {
                  if(st.empty())
                  {
                       ans[i]=n;
                  }
                  else
                  {
                         while(!st.empty()  && nums[st.top()] >= nums[i])
                         {
                               st.pop();
                         }

                         ans[i]=st.empty() ? n : st.top();
                  }
                  st.push(i);
           }

           return ans;
    }

    int sumSubarrayMins(vector<int>& arr) {
           int n=arr.size();
           int ans=0;
           
            vector<int>left=left_smaller(arr);
            vector<int>right=right_smaller(arr);

            for(int i=0;i<n;i++)
            {
                  int l=i-left[i];
                  int r=right[i]-i;

                  ans=(ans+1LL*l*r*arr[i])%mod;
            }

            return ans;
    }
};