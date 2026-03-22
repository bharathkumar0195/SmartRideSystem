#include "EconomyRide.h"

EconomyRide::EconomyRide(int i, string f, string t, double d)
    : Ride(i, f, t, d) {
}

double EconomyRide::fare() {
    fareAmount = distance * 8;
    return fareAmount;
}