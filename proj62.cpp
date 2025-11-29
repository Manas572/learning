#include <iostream>
#include <fstream>
using namespace std;
int main()
{
    ofstream fout;
    fout.open("copied.txt",ios::out);
    ifstream fin;
    fin.open("first.txt");
    string line;
    while(getline(fin,line)){
        fout<< line <<endl;
    }
    fin.close();
    fout.close();
    ifstream file;
    file.open("copied.txt");
    while(getline(file,line)){
        cout<< line <<endl;
    }
file.close();
return 0;
}