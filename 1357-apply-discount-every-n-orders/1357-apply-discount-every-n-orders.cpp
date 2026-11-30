class Cashier {
public:
    unordered_map<int,int> mpp;
    int n, k=0;
    double discount;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n=n;
        this->discount=discount;
        for(int i=0;i<prices.size();i++){
            mpp[products[i]]=prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        double tot=0;
        k++;
        for(int i=0;i<product.size();i++){
            tot+=mpp[product[i]]*amount[i];
        }
        if(k%n==0){
            tot=tot*(100-discount)/100;
        }
        return tot;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */