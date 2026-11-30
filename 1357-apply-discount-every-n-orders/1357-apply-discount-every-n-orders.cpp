class Cashier {
public:
    int n;
    int discount;
    map<int, int> mp;
    int customer_count;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->discount = discount;
        for(int i =0;i<products.size();i++){
            int id= products[i];
            int price = prices[i];
            mp[id]=price;
        }
        customer_count=0;
    }

    double getBill(vector<int> product, vector<int> amount) { 
        customer_count++;
        int bill=0;

        for(int i =0;i<product.size();i++){
            bill+=mp[product[i]]*amount[i];
        }

        if(customer_count==n)  {
            customer_count=0;
            return bill * ((100 - discount) / 100.0);}

        return bill;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */