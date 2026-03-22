#pragma once
#include "Ride.h"

class LuxuryRide : public Ride {
public:
    LuxuryRide(int i, string f, string t, double d);
    double fare();
};