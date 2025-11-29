#include <stdio.h>
#include <math.h>

int main() {
    int number, reversed = 0, digit;
    printf("Enter an integer: ");
    scanf("%d", &number);
    while (number != 0) {
        digit = number % 10;          
        reversed = reversed * 10 + digit; 
        number /= 10;           
    }
    printf("Reversed digits: %d\n", reversed);

    return 0;
}
