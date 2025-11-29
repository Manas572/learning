#include <iostream>
#include <fstream>
using namespace std;
int main()
{
    ifstream fin;
    fin.open("first.txt");
    string l;
    int c=1;
    while(getline(fin,l)){
        if((c&1)){
            c+=1;
            continue;
        }
        cout<<l<<endl;
        c+=1;
    }
return 0;
}