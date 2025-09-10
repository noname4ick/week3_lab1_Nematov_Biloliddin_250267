#include <iostream>

using namespace std;

int main() {

    double a,v0,v1,t;
    cout<<"Enter the value of v0(starting velocity), v1(ending velocity) and t(time):"<<endl;
    cin>>v0>>v1>>t;
    a = (v1-v0) / t;
    cout << a<<endl;


    return 0;
}