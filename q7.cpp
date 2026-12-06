#include <iostream>
#include <string>
using namespace std;

class Patient {
protected:
    string name;
    int age;

public:
    Patient(string n, int a) {
        name = n;
        age = a;
    }

    void showPatient() const {
        cout << "Patient: " << name << ", Age: " << age << endl;
    }
};

class InPatient : public Patient {
private:
    int roomNo;
    int daysAdmitted;

public:
    InPatient(string n, int a, int room, int days) : Patient(n, a) {
        roomNo = room;
        daysAdmitted = days;
    }

    int calculateBill() const {
        return daysAdmitted * 5000;
    }

    void showBill() const {
        cout << "Bill for " << name << ": Rs. " << calculateBill() << endl;
    }
};

int main() {
    InPatient p("Zainab", 28, 12, 3);
    p.showPatient();
    p.showBill();
    return 0;
}