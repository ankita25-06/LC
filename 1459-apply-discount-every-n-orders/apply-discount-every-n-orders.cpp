class Cashier {
private:
    int n;
    int discount;
    int customerCount;
    unordered_map<int, int> priceMap;

public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->discount = discount;
        this->customerCount = 0;

        for (int i = 0; i < static_cast<int>(products.size()); i++) {
            priceMap[products[i]] = prices[i];
        }
    }

    double getBill(vector<int> product, vector<int> amount) {
        customerCount++;
        double bill = 0.0;

        for (int j = 0; j < static_cast<int>(product.size()); j++) {
            bill += static_cast<double>(priceMap[product[j]]) * amount[j];
        }

        if (customerCount % n == 0) {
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