#include <bits/stdc++.h>
using namespace std;

// Base class
class Student {
private:
    int rollNo;
    string name;
public:
    Student(int r, const string& n) {
        rollNo = r;
        name = n;
    }
    void showStudent() const {
        cout << "Roll No   : " << rollNo << "\n";
        cout << "Name      : " << name << "\n";
    }
};

// Derived from Student
class Marks : public Student {
private:
    int sub1, sub2;
public:
    Marks(int r, const string& n, int m1, int m2) : Student(r, n) {
        sub1 = m1;
        sub2 = m2;
    }
    void showMarks() const {
        cout << "Subject 1 : " << sub1 << "\n";
        cout << "Subject 2 : " << sub2 << "\n";
    }
    int total() const {
        return sub1 + sub2;
    }
    double average() const {
        return total() / 2.0;
    }
};

// Derived from Marks
class Result : public Marks {
public:
    Result(int r, const string& n, int m1, int m2) : Marks(r, n, m1, m2) {}

    void showResult() const {
        showStudent();
        showMarks();
        int tot = total();
        double avg = average();
        cout << "Total     : " << tot << "\n";
        cout << "Average   : " << avg << "\n";
        cout << "Grade     : " << grade(avg) << "\n";
    }
private:
    char grade(double avg) const {
        if (avg >= 75) return 'A';
        else if (avg >= 60) return 'B';
        else if (avg >= 50) return 'C';
        else if (avg >= 35) return 'D';
        else return 'F';
    }
};

int main() {
    int roll;
    string name;
    int m1, m2;

    // Input
    cout << "Enter roll number: ";
    cin >> roll;
    cin.ignore(); // Clear the newline character from the buffer

    cout << "Enter name: ";
    getline(cin, name);

    cout << "Enter marks for subject 1 and subject 2: ";
    cin >> m1 >> m2;

    // Create object using constructor
    Result studentResult(roll, name, m1, m2);

    // Display result
    cout << "\n--- Student Report ---\n";
    studentResult.showResult();

    return 0;
}
