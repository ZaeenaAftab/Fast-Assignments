#include <iostream>
#include <string>
using namespace std;

class Pizza {
private:
    string size;
    int toppings;

public:
    Pizza(string s = "Medium", int t = 0) {
        size = s;
        toppings = t;
    }

    int price() const {
        int basePrice = 800; // Default Medium
        if (size == "Small") {
            basePrice = 600;
        } else if (size == "Large") {
            basePrice = 1000;
        }
        return basePrice + (toppings * 100);
    }

    void showOrder() const {
        cout << "Pizza: " << size << ", Toppings: " << toppings << ", Price: Rs. " << price() << endl;
    }
};

int main() {
    Pizza p1;
    Pizza p2("Large", 3);
    p1.showOrder();
    p2.showOrder();
    return 0;
}