class Cashier {
public:
       unordered_map<int,int>mp;
       int cnt=0;
       int a;
       int dis;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
           a=n;
           dis=discount;
           for(int i=0;i<products.size();i++)
           {
                 mp[products[i]]=prices[i];
           }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
            double ans=0;
            cnt++;

            for(int i=0;i<product.size();i++)
            {
                  ans+=(double)amount[i]*mp[product[i]];
            }

            if(cnt%a==0)
              ans=(double)ans*((double)(100-dis)/100);

              return ans;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */