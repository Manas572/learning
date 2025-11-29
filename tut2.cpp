#include <iostream>

using namespace std;

int main(){
    const int num1 = 65;
      int num;
   cout << "Enter a number between 1 to 100 :"<<endl;
   cin >> num;
   while (num != num1){
      if(num>num1) {
        cout << "OOps your chosen number is more than game number by:"<< num - num1<< endl;
       cout << "Enter Again"<< endl;
       cin >> num;
       }
        else{
       cout << "OOps your chosen number is less than game number by:"<< num1 - num<< endl;
       cout << "Enter Again"<< endl;
       cin >> num;
       }}
       cout << "Thanks";
    return 0;
}
