#include<iostream>
using namespace std;

int main() {
    double degrees;
    double pi = 3.141593;
    cin>>degrees;
    double radians = degrees * (pi / 180);

    cout<<degrees<<" degrees = "<<radians<<"  radians"<<endl;

    return 0;
}