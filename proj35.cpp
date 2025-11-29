#include <iostream>
#include <vector>
using namespace std;
int main ()
{
  vector<int> vec;
  int m;
  for (int i = 0; i < 5; i++)
  {
    cout<< "enter val :"<<endl;
    cin>>m;
    vec.push_back(m);
  }
  for (int i = 0; i < 5; i++)
  {
   cout << vec [i]<<endl;
  }
  
  
  return 0;
}
