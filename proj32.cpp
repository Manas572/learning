#include <iostream>
using namespace std;

int main() {
    int num, d, newnum = 0;
    cout << "Enter a 5-digit number: ";
    cin >> num;

    // To handle the reversal of digits and correct placement
    while (num > 0) {
        d = num % 10;  // Get the last digit of the number
        if (d < 9) {
            d = d + 1;  // Increment the digit by 1
        } else {
            d = 0;  // If the digit is 9, set it to 0
        }
        newnum = newnum * 10 + d;  // Build the new number in reverse order
        num = num / 10;  // Remove the last digit
    }

    // Now we need to reverse the number to get the correct order
    int finalnum = 0;
    while (newnum > 0) {
        d = newnum % 10;
        finalnum = finalnum * 10 + d;
        newnum = newnum / 10;
    }

    cout << "Modified number: " << finalnum << endl;
    return 0;
}
