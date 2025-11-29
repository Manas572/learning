#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ofstream fout;
    fout.open("first.txt", ios::out);
    fout << "Welcome to C++ File Handling" << endl;
    fout<< " Naincy"<<endl;
    fout<< " Arpan "<<endl;
    fout<<"Anuj Dubey"<<endl;
    fout.close();
    ifstream fin;
    fin.open("first.txt");

    string line;
    while (getline(fin, line)) {
        cout << line << endl; 
    }
    fin.close();
    return 0;
}
