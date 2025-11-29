#include <iostream>
using namespace std;

class person {
protected:
    int age;
    string name;
public:
    person(int a, string s) {
        age = a;
        name = s;
    }
};

class student : virtual public person {
protected:
    int roll;
    string course;
public:
    student(int a, string s, int r, string c) : person(a, s) {
        roll = r;
        course = c;
    }
};

class Employee : virtual public person {
protected:
    int id;
    string sub;
public:
    Employee(int a, string s, int i, string sb) : person(a, s) {
        id = i;
        sub = sb;
    }
};

class teachingassistant : public student, public Employee {
public:
    teachingassistant(int a, string s, int r, string c, int i, string sb)
        : person(a, s), student(a, s, r, c), Employee(a, s, i, sb) {}

    void display() {
        cout << "Name  : " << name << endl;
        cout << "Age   : " << age << endl;
        cout << "Roll  : " << roll << endl;
        cout << "ID    : " << id << endl;
        cout << "Course: " << course << endl;
        cout << "Sub   : " << sub << endl;
    }
};

int main() {
    teachingassistant ta(18, "Manas", 101, "CSE", 5001, "OOP");
    ta.display();
    return 0;
}
