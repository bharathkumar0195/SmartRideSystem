#include "Driver.h"
#include <iostream>
using namespace std;

Driver::Driver(int i, string n, double r) {
    id = i;
    name = n;
    rating = r;
}

void Driver::add(Ride* r) {
    list.push_back(r);
}

void Driver::show() {
    cout << "\n=== Driver Details ===\n";
    cout << "Driver ID         : " << id << endl;
    cout << "Driver Name       : " << name << endl;
    cout << "Driver Rating     : " << rating << endl;
    cout << "Assigned Rides    : " << list.size() << endl;
}