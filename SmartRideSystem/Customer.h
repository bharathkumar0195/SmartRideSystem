#pragma once
#include <string>
#include <vector>
#include "Ride.h"
using namespace std;

class Customer {
private:
    int id;
    string name;
    vector<Ride*> history;

public:
    Customer(int i, string n);
    void book(Ride* r);
    void show();
};