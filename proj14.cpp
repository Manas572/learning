 #include <iostream>
using namespace std;
int main()
{ bool mybool=true;
int num;
cout << " Enter number " << endl;
cin >> num ;
for (int i= 2; i <num; i++){
  int rem ;
  rem = num % i;
  if (rem == 0 ){
    mybool = false;
    break;
  } 
}
  if (mybool == false){
  cout << "not a prime num " << endl;
}
else {
   cout << " a prime num " << endl;
}

return 0;
}