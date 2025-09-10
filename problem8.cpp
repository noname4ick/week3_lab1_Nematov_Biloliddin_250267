#include <iostream>
using namespace std;

int main() {
    const double PI = 3.1415;
    double d,A,r;
    cout<<"Enter the value of diameter: ";
    cin>>d;
    r = d/2;
    A = 4*r*r*PI;
    cout << "Area="<<A<<endl;

    return 0;
}