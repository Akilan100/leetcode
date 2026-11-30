#include <vector>

using namespace std;

class Cashier {
private:
    int n;
    int discount;
    int customer_count;
    int price_map[201];

public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) 
        : n(n), discount(discount), customer_count(0) {
        for (int i = 0; i < 201; ++i) {
            price_map[i] = 0;
        }
        for (size_t i = 0; i < products.size(); ++i) {
            price_map[products[i]] = prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        customer_count++;
        double total = 0;
        for (size_t i = 0; i < product.size(); ++i) {
            total += (double)amount[i] * price_map[product[i]];
        }
        if (customer_count % n == 0) {
            total = total * (100.0 - discount) / 100.0;
        }
        return total;
    }
};
