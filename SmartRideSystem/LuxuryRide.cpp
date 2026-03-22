#include "LuxuryRide.h"

LuxuryRide::LuxuryRide(int i, string f, string t, double d)
    : Ride(i, f, t, d) {
}

double LuxuryRide::fare() {
    fareAmount = distance * 18;
    return fareAmount;
}