#include <iostream>
#include <string>
using namespace std;

class DataPackage {
private:
    string owner;
    int totalMB;
    int usedMB;

public:
    DataPackage(string o, int t) {
        owner = o;
        totalMB = t;
        usedMB = 0;
    }

    int getRemaining() const {
        return totalMB - usedMB;
    }

    string getOwner() const {
        return owner;
    }

    void useData(int mb) {
        if (mb > 0 && mb <= getRemaining()) {
            usedMB += mb;
            cout << "Used. Remaining: " << getRemaining() << endl;
        } else {
            cout << "Data limit exceeded!" << endl;
        }
    }
};

int main() {
    DataPackage pkg("Hamza", 1000);
    pkg.useData(400);
    pkg.useData(700);
    cout << "Remaining data for " << pkg.getOwner() << ": " << pkg.getRemaining() << " MB" << endl;
    return 0;
}