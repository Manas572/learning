#include <iostream>
using namespace std;

class employee{
    int id;
    static int count;
  string  name;
public:
void na_me(string na_me); 
void setdata(void){
    cout << "Enter Id " << endl;
    cin >> id;
    count ++;
}
void displaydata(void){
    cout <<name << " your Id is " << id << "You are cre member number "<<count<<endl;
}  
};
void employee :: na_me(string na_me){
    name = na_me;
}
int employee :: count;
int main()
{
employee nami,luffy,zoro;
luffy.na_me("luffy");
luffy.setdata();
luffy.displaydata();
zoro.na_me("zoro");
zoro.setdata();
zoro.displaydata();
nami.na_me("nami");
nami.setdata();
nami.displaydata();


return 0;
}