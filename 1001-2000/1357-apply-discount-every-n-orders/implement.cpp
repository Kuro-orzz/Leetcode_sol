class Cashier {
public:
    int n, discount, cur_customer = 0;
    vector<int> v;

    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->discount = discount;
        this->v.resize(201, 0);
        for (int i = 0; i < products.size(); i++) {
            v[products[i]] = prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        long long bill = 0;
        for (int i = 0; i < product.size(); i++) {
            bill += amount[i] * v[product[i]];
        }
        cur_customer++;
        if (cur_customer % n == 0) {
            return bill * ((100 - discount) / 100.0);
        }
        return bill;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */