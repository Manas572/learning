 #include <iostream>
using namespace std;
int term(int n){
    if(n<=2){
        return 1;
        }
    return term(n-1)+term(n-2);
    }
    void term(){
            int n;
    cout << "Term you want"<< endl;
    cin>> n;
            cout << "term is" << term(n)<< endl;}
int main(){  int n;

term();
    return 0;
    }