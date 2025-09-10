#include <iostream>

using namespace std;

int main() {

    double totalCost,distance,fuelEfficiency,fuelPrice;
    cout<<"Enter distance in miles: ";
    cin>>distance;
    cout<<"Enter fuel efficiency of the car in miles per gallon: ";
    cin>>fuelEfficiency;
    cout<<"Enter fuel price: ";
    cin>>fuelPrice;
    totalCost = (distance/fuelEfficiency)*fuelPrice;
    cout<<"The cost of driving is $"<<totalCost<<endl;
    return 0;
}