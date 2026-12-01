#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

class Cashier {
public:
    int n, discount, count;
    unordered_map<int, int> priceMap;

    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->discount = discount;
        count = 0;

        for (int i = 0; i < products.size(); i++) {
            priceMap[products[i]] = prices[i];
        }
    }

  
    double getBill(vector<int> product, vector<int> amount) {
        count++;
        double total = 0;

        for (int i = 0; i < product.size(); i++) {
            total += priceMap[product[i]] * amount[i];
        }

        if (count % n == 0) {
            total = total * (100 - discount) / 100.0;
        }

        return total;
    }
};

int main() {
    vector<int> products = {1, 2, 3, 4, 5, 6, 7};
    vector<int> prices = {100, 200, 300, 400, 300, 200, 100};

    Cashier cashier(3, 50, products, prices);

    vector<int> p1 = {1, 2};
    vector<int> a1 = {1, 2};

    vector<int> p2 = {3, 7};
    vector<int> a2 = {10, 10};

    vector<int> p3 = {1, 2, 3};
    vector<int> a3 = {1, 1, 1};

    cout << cashier.getBill(p1, a1) << endl;
    cout << cashier.getBill(p2, a2) << endl;
    cout << cashier.getBill(p3, a3) << endl;

    return 0;
}
