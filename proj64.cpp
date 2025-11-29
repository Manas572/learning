#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ofstream fout;
    fout.open("student.txt", ios::out);  
    int r;
    string n;
    cout << "Enter roll number: ";
    cin >> r;
    cout << "Enter name: ";
    cin >> n;
    fout << r << " " << n << endl;

    fout.close(); 

    fout.open("student.txt", ios::app);  
    for (int i = 0; i < 2; i++) {
        cout << "Enter roll number: ";
        cin >> r;
        cout << "Enter name: ";
        cin >> n;
        fout << r << " " << n << endl;  
    }

    fout.close();  
    return 0;
}
