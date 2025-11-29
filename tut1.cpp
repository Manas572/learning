 #include <iostream>
using namespace std;
class shop {
    int Itemid[100];
    int Itermprice[100];
    int counter;

    public :
    void initcounter (void) { counter =0;}
    void setprice (void); 
    void displayprice (void); 
};
void shop :: setprice(void){
    cout << "Enter Id of your item " << counter + 1 << endl;
     cin >> Itemid [counter];
    cout << "Enter Price of your item " << counter + 1 << endl;
     cin >> Itermprice  [counter];
   counter ++;
};
void shop :: displayprice(void){
    for (int i = 0; i < counter; i++){
        cout << "The price of Item with Id"<< Itemid[i] << "is" << Itermprice[i] << endl;
    }
}
int main()
{
    shop dukaan;
    dukaan.initcounter();
    dukaan.setprice();
    dukaan.setprice();
    dukaan.setprice();
    dukaan.displayprice();
    
return 0;
}