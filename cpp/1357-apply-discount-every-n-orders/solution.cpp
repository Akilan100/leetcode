#include <vector>
#include <unordered_map>

using namespace std;

class Cashier {
private:
    int n;
    int discount;
    int count;
    unordered_map<int, int> price_map;

public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices)
        : n(n), discount(discount), count(0) {
        for (size_t i = 0; i < products.size(); ++i) {
            price_map[products[i]] = prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        count++;
        double total = 0;
        for (size_t i = 0; i < product.size(); ++i) {
            total += price_map[product[i]] * amount[i];
        }
        if (count == n) {
            count = 0;
            total = total * (100 - discount) / 100.0;
        }
        return total;
    }
};
