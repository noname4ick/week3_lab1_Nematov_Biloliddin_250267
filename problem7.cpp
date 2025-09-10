#include <iostream>

using namespace std;

int main() {
    int a,b;
    double t;
    cout<<"Enter the values for x and y, respectively : ";
    cin>>a>>b;
    double x = a,y = b;
    t = (3*(x*x+3) )/ (y/4+3);
    cout << "t="<<t<<endl;

    return 0;
}