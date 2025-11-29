#include <iostream>
using namespace std;
int main() {
    int n = 5;        
    char c = 'A';     
    for (int i = 0; i < n; i++) {
        char d = c;
        for (int j = n - 1 - i; j > 0; j--) {
            cout << " ";
        }
        for (int j = 0; j <= i; j++) {
            cout << d;
            d--;
        }
        if (i > 0) {
            d= 'B';
            for (int j = 0; j < i; j++) {
                cout << d;
                d++;
            }
        }
        c++; 
        cout << endl;  
    }
    return 0;
}
