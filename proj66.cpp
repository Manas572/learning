#include <iostream>
#include <fstream>
using namespace std;
int main()
{
    int c1=0,c2=0;
    ifstream st,fst;
    fst.open("first.txt");
    st.open("student.txt");
    string l;
    while(getline(st,l)){
        c2++;
    }
    while(getline(fst,l)){
        c1++;
    }
    cout<< c1 <<" "<<c2<<endl;
    fst.close();
    st.close();
    if(c1>c2){
        ofstream fout;
        fout.open("first.txt",ios::app);
        ifstream st2;
    st2.open("student.txt");
            while(getline(st2,l)){
                fout<<l<<endl;
            } 
        ifstream fin;
        fin.open("first.txt");
        while(getline(fin,l)){
            cout<<l<<endl;
        }
        st2.close();
    }
    else{
        ofstream fout;
        fout.open("student.txt",ios::app);
        ifstream fst2;
    fst2.open("first.txt");
            while(getline(fst2,l)){
                fout<<l<<endl;
            } 
        ifstream fin;
        fin.open("student.txt");
        while(getline(fin,l)){
            cout<<l<<endl;
        }
        fst2.close();
    }
return 0;
}
        