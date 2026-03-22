#include "Ride.h"
#include <iostream>
using namespace std;

Ride::Ride(int i, string f, string t, double d) {
    id = i;
    from = f;
    to = t;
    distance = d;
    fareAmount = 0;
}

double Ride::fare() {
    fareAmount = distance * 8;
    return fareAmount;
}

void Ride::details() {
    cout << "\n--- Ride Information ---\n";
    cout << "Ride ID           : " << id << endl;
    cout << "Pickup Location   : " << from << endl;
    cout << "Drop Location     : " << to << endl;
    cout << "Distance (km)     : " << distance << endl;
    cout << "Total Fare        : " << fareAmount << endl;
}

Ride::~Ride() {}