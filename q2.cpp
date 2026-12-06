#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string name;
    int marks;

public:
    Student(string n) {
        name = n;
        marks = 0;
    }

    void setMarks(int m) {
        if (m >= 0 && m <= 100) {
            marks = m;
        } else {
            cout << "Invalid marks!" << endl;
        }
    }

    string getName() const {
        return name;
    }

    int getMarks() const {
        return marks;
    }

    char getGrade() const {
        if (marks >= 80) return 'A';
        if (marks >= 60) return 'B';
        if (marks >= 40) return 'C';
        return 'F';
    }
};

int main() {
    Student s("Sara");
    s.setMarks(85);
    s.setMarks(120);
    cout << "Name: " << s.getName() 
         << ", Marks: " << s.getMarks() 
         << ", Grade: " << s.getGrade() << endl;
    return 0;
}