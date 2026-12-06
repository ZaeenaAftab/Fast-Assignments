#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string name;
    int rollNo;

public:
    Student(string n, int r) {
        name = n;
        rollNo = r;
    }

    string getName() const {
        return name;
    }

    int getRollNo() const {
        return rollNo;
    }
};

class HostelStudent : public Student {
private:
    int roomNo;
    int rentPerMonth;

public:
    HostelStudent(string n, int r, int room, int rent) : Student(n, r) {
        roomNo = room;
        rentPerMonth = rent;
    }

    void setRoom(int r) {
        if (r >= 1 && r <= 50) {
            roomNo = r;
        } else {
            cout << "Invalid room!" << endl;
        }
    }

    int getRoomNo() const {
        return roomNo;
    }

    int totalRent(int months) const {
        return rentPerMonth * months;
    }
};

int main() {
    HostelStudent h("Maryam", 1042, 12, 8000);
    h.setRoom(60);
    h.setRoom(15);
    cout << "Name: " << h.getName() 
         << ", Room No: " << h.getRoomNo() 
         << ", Total Rent (6 months): Rs. " << h.totalRent(6) << endl;
    return 0;
}