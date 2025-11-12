#include<iostream>
using namespace std;

int goose_count(int goosenum){
    return goosenum*13-(goosenum*13/2)+goosenum;
}

int main(){

    int n;
    cout<<"Enter initial geese count: ";
    cin>>n;
    int year1=goose_count(n);
    int year2=goose_count(year1);
    int year3=goose_count(year2);

    cout<<"Geese count after year 1: "<< year1<<endl;
    cout<<"Geese count after year 2: "<< year2<<endl;
    cout<<"Geese count after year 3: "<< year3<<endl;

}