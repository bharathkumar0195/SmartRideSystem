#pragma once
#include <string>
#include <vector>
#include "Ride.h"
using namespace std;

class Driver {
private:
    int id;
    string name;
    double rating;
    vector<Ride*> list;

public:
    Driver(int i, string n, double r);
    void add(Ride* r);
    void show();
};