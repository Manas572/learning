#include <iostream>
using namespace std;
void printnos(int n){
    cout << n<< " ";
    printnos(n-1);
}
int main()
{int n=10;
printnos(10);
return 0;
}