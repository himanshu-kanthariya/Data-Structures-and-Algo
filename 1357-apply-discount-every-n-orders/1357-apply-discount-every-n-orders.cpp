class Cashier {
public:
    int turn;
    int discount;
    int noOfCustomers;
    unordered_map<int, int> priceMap;

    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        turn = n;
        this->discount = discount;
        noOfCustomers = 0;
        for (int i = 0; i < products.size(); i++) {
            priceMap[products[i]] = prices[i];
        }
    }

    double getBill(vector<int> product, vector<int> amount) {
         noOfCustomers++;
        double bill = 0;
        for (int i = 0; i < product.size(); i++) {
            bill += priceMap[product[i]] * amount[i];
        }
        if (noOfCustomers != 0 && noOfCustomers % turn == 0) {
            bill = bill * ((100.0 - discount) / 100.0);
        }
        return bill;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */