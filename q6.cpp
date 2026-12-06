#include <iostream>
#include <string>
using namespace std;

class Person {
protected:
    string name;
    int age;

public:
    Person(string n, int a) {
        name = n;
        age = a;
    }

    void showPerson() const {
        cout << "Name: " << name << ", Age: " << age << endl;
    }
};

class Teacher : public Person {
private:
    string subject;
    int salary;

public:
    Teacher(string n, int a, string sub, int sal) : Person(n, a) {
        subject = sub;
        salary = sal;
    }

    void showTeacher() const {
        cout << "Subject: " << subject << ", Salary: Rs. " << salary << endl;
    }

    void giveRaise(int percent) {
        salary += (salary * percent) / 100;
    }
};

int main() {
    Teacher t("Mr. Imran", 35, "Maths", 60000);
    t.showPerson();
    t.showTeacher();
    t.giveRaise(10);
    t.showTeacher();
    return 0;
}