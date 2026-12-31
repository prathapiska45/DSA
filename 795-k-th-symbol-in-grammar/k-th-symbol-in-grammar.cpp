class Solution {
public:
     int solve(int n,int k)
     {
           if(n==1)
           return 0;

           int num=1<<(n-2);

            if(k<=num)
            {
                 return solve(n-1,k);
            }

            return 1-solve(n-1,k-num);
     }
    int kthGrammar(int n, int k) {
            return solve(n,k);
    }
};