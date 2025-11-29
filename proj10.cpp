#include <iostream>
using namespace std;

int main()
{
    int num;
    bool isprime{true};
    cout << "Enter number" << endl;
    cin >> num;
    if (num < 2)
    {
        cout << "number is not a prime num" << endl;
    }
    else
    {
        for (int i = 2; i < num; i++)
        {
            if (num%i == 0)
            {
                isprime = false;
                break;
            }
           
        }
        if (isprime == true)
        {
            cout << "number is prime num" << endl;
        }
        else
        {
            cout << "number is not a prime num" << endl;
        }
    }

    return 0;
}