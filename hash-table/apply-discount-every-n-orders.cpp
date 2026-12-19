class Cashier {
private:
    int discust;
    int customerno;
    int dis;
    unordered_map<int, int> pro_price;
  

public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        discust = n;
        customerno = 0;
        dis = discount;
        for (int i = 0; i < products.size(); i++)
            pro_price[products[i]] = prices[i];
    }

    double getBill(vector<int> product, vector<int> amount) {
        customerno+=1;
        double subtotal = 0;
        for (int i = 0; i < product.size(); i++) {
            subtotal += pro_price[product[i]] * amount[i];
        }

        if (customerno%discust==0) {
            subtotal = (subtotal - (subtotal * dis) / 100);
        }
        return subtotal;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */