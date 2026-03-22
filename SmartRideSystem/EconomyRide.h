#pragma once
#include "Ride.h"

class EconomyRide : public Ride {
public:
    EconomyRide(int i, string f, string t, double d);
    double fare();
};