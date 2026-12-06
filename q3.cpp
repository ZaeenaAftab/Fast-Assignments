#include <iostream>
using namespace std;

class Room {
private:
    int length;
    int width;

public:
    Room() {
        length = 0;
        width = 0;
        cout << "Empty room created" << endl;
    }

    Room(int l, int w) {
        length = l;
        width = w;
        cout << "Room created: " << length << " x " << width << endl;
    }

    int area() const {
        return length * width;
    }

    int paintCost() const {
        return area() * 20;
    }
};

int main() {
    Room r1;
    Room r2(12, 10);
    cout << "Area of r1: " << r1.area() << endl;
    cout << "Area of r2: " << r2.area() << endl;
    cout << "Paint cost of r2: Rs. " << r2.paintCost() << endl;
    return 0;
}