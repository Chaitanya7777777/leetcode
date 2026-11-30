class Cashier {
public:
int cnt,nth;
double d;
unordered_map<int,int>price;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        nth=n;
        cnt=0;
        d=(double)(100-discount)/100;
        for(int i=0;i<products.size();i++){
            price[products[i]]=prices[i];
        }
    }
    double getBill(vector<int> product, vector<int> amount) {
        cnt++;
        double ans=0;
        for(int i=0;i<product.size();i++){
            ans+=(price[product[i]]*amount[i]);
        }   
        if(cnt==nth){
            ans=ans*d;
            cnt=0;
        }
        return ans;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */