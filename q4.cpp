#include <iostream>
#include <string>
using namespace std;

class BusTicket {
private:
    string passengerName;
    int seatNo;
    int fare;

public:
    BusTicket(string name, int seat, int f) {
        passengerName = name;
        seatNo = seat;
        fare = f;
    }

    BusTicket(const BusTicket& other) {
        passengerName = other.passengerName;
        seatNo = other.seatNo;
        fare = other.fare;
        cout << "Ticket copied." << endl;
    }

    void setPassengerName(string n) {
        passengerName = n;
    }

    void setSeat(int s) {
        if (s >= 1 && s <= 40) {
            seatNo = s;
        } else {
            cout << "Invalid seat!" << endl;
        }
    }

    void display() const {
        cout << passengerName << ", Seat " << seatNo << ", Rs. " << fare << endl;
    }
};

int main() {
    BusTicket t1("Ali", 12, 1500);
    BusTicket t2 = t1;
    t2.setPassengerName("Ahmed");
    t2.setSeat(45);
    t2.setSeat(13);
    
    t1.display();
    t2.display();
    return 0;
}