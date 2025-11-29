#include <iostream>
using namespace std;
int main(){
int n =5;
for (int i = 0; i <n; i++)
{char c = 'A';
 for (int j = 4-i; j>0; j--)
{
    cout << " ";
} 
for (int n =0;n <i;n++)
{   c++;
}

for (int k =i+1;k>0;k--)
{
   cout << c; 
   c--;
}  char d = 'B';
for (int n =0;n <i;n++)
{ cout << d;
    d++;
}

cout << endl;
}

return 0;
}
