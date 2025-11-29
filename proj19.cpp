#include <iostream>
using namespace std;
int main()
{int n,m=0,t=0,i =0,k=0;
    cout << "Enter 5 digit num";
    cin >> n;
    while(n>0){
        n = n% 10;
        m =n;
        if(m == 9){
            m=0;
        }
        else{
            m +=1;
        }
        i = i * 10 +m;
        n = n/10;
    }
    while(i >0){
        t = i % 10;
        k = k*10+t;
       i= i/10;
    }
    cout << " New num"  << k;
return 0;
}
// #include <stdio.h>
// int main() {
// printf("Manas kumar| 24U022026");
//     int num, new_num = 0, digit;
//     printf("Enter a five-digit number: ");
//     scanf("%d", &num);
//     for (int i = 0; i < 5; i++) {
//         digit = num % 10;
//         digit = (digit + 1) % 10;  
//         new_num = new_num * 10 + digit;
//         num = num / 10;
//     }
//     int reversed_num = 0;
//     while (new_num > 0) {
//         digit = new_num % 10;
//         reversed_num = reversed_num * 10 + digit;
//         new_num = new_num / 10;
//     }
//     printf("New number after adding 1 to each digit: %d\n", reversed_num); 
//     return 0;
// }




