#include <bits/stdc++.h>
using namespace std;

class Student {
protected:
    string name;
    int rollNo;

public:
    Student(string n, int r): name(n), rollNo(r) {}
    void displayStudentInfo() {
        cout << "Name: " << name << ", Roll No: " << rollNo << endl;
    }
};

class Marks : public Student {
protected:
    int marks1, marks2;

public:
    Marks(string n, int r, int m1, int m2) : Student(n, r), marks1(m1), marks2(m2) {}
    void displayMarks() {
        cout << "Marks in Subject 1: " << marks1 << ", Marks in Subject 2: " << marks2 << endl;
    }
};

class Result : public Marks {
    int totalMarks;
    char grade;

public:
    Result(string n, int r, int m1, int m2) : Marks(n, r, m1, m2) {
        totalMarks = marks1 + marks2;
        grade = (totalMarks >= 90) ? 'A' : (totalMarks >= 75) ? 'B' : (totalMarks >= 50) ? 'C' : 'F';
    }

    void displayResult() {
        displayStudentInfo();
        displayMarks();
        cout << "Total Marks: " << totalMarks << ", Grade: " << grade << endl;
    }
};

int main() {
    Result student("John Doe", 101, 45, 50);
    student.displayResult();
    return 0;
}