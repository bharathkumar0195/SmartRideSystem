#include "Customer.h"
#include <iostream>
using namespace std;

Customer::Customer(int i, string n) {
    id = i;
    name = n;
}

void Customer::book(Ride* r) {
    history.push_back(r);
}

void Customer::show() {
    cout << "\n=== Customer Ride History ===\n";
    cout << "Customer Name     : " << name << endl;
    cout << "Total Rides       : " << history.size() << endl;

    for (int i = 0; i < history.size(); i++) {
        cout << "\nRide Number       : " << i + 1 << endl;
        history[i]->details();
    }
}