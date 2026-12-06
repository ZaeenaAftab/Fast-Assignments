#include <iostream>
#include <string>
using namespace std;

class Product {
private:
    string name;
    int price;

public:
    Product(string n, int p) {
        name = n;
        price = p;
    }

    string getName() const {
        return name;
    }

    int getPrice() const {
        return price;
    }

    void showProduct() const {
        cout << name << ": Rs. " << price << endl;
    }
};

class DiscountedProduct : public Product {
private:
    int discountPercent;

public:
    DiscountedProduct(string n, int p, int disc) : Product(n, p) {
        if (disc < 0 || disc > 90) {
            discountPercent = 0;
        } else {
            discountPercent = disc;
        }
    }

    int finalPrice() const {
        int discountAmount = (getPrice() * discountPercent) / 100;
        return getPrice() - discountAmount;
    }
};

int main() {
    DiscountedProduct d("Headphones", 4000, 25);
    d.showProduct();
    cout << "Final Price: Rs. " << d.finalPrice() << endl;
    return 0;
}