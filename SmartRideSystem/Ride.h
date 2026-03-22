#pragma once
#include <string>
using namespace std;

class Ride {
protected:
    int id;
    string from;
    string to;
    double distance;
    double fareAmount;

public:
    Ride(int i, string f, string t, double d);
    virtual double fare();
    virtual void details();
    virtual ~Ride();
};