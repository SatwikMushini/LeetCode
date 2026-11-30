class Cashier {
public:
    int k, d;
    int cnt;
    unordered_map<int,int>mpp;

    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        k = n; d = discount; cnt = 0;
        for(int i = 0 ; i < products.size(); i++) {
            mpp[products[i]] = prices[i];
        }
    }
    
    double applyDiscount(double bill, int discount) {
        return bill * ((100*1.0 - discount) / 100);
    }

    double getBill(vector<int> product, vector<int> amount) {
        cnt++;
        double bill = 0;
        for(int i = 0; i < product.size(); i++) {
            bill += amount[i] * mpp[product[i]];
        }
        if(cnt % k == 0)bill = applyDiscount(bill, d);
        return bill;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */