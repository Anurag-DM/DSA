// 1357. Apply Discount Every n Orders
// Time : O(P) constructor, O(K) getBill (average)
// Space : O(P) for the map
// P = Number of products initially provided.
// K = Number of products in a single getBill() call.

class Cashier {
    int n;
    int discount;
    int customers; // tracks customer number for giving discount to every nth customer
    unordered_map<int, int> mp; // maps product id to its price
    
public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->discount = discount;
        customers = 0;

        for(int i = 0; i < products.size(); i++){
            mp[products[i]] = prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        customers++;
        double bill = 0;

        for(int i = 0; i < product.size(); i++){
            bill += mp[product[i]] * amount[i];
        }

        if(customers % n == 0){
            bill *= (100 - discount) / 100.0; 
        }

        return bill;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */