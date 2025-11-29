#include <iostream>
#include <fstream>
using namespace std;
int main()
{
    ifstream file;
    file.open("first.txt");
    string w;
    int c=0;
    while(file>>w){
        cout<< w<<endl;
        c+=1;
    }
    cout<< c<<endl;
    file.close();
return 0;
}