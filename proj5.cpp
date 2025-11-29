#include <iostream>
using namespace std;
int term(int n){
    if(n<=1){
        return 1;
        }
    return n*term(n-1);
    }
    void term(){
            int n;
    cout << "factorial you want"<< endl;
    cin>> n;
            cout << "factorial is " << term(n)<< endl;}
int main(){ 

term();
    return 0;
    }