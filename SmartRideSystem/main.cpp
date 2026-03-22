#include <iostream>
#include <vector>
#include "EconomyRide.h"
#include "LuxuryRide.h"
#include "Driver.h"
#include "Customer.h"

using namespace std;

int main() {
    int n;
    cout << "Enter number of rides: ";
    cin >> n;

    vector<Ride*> rides;

    for (int i = 0; i < n; i++) {
        int type, id;
        string from, to;
        double d;

        cout << "\nRide " << i + 1 << endl;
        cout << "Select Type (1 Economy / 2 Luxury): ";
        cin >> type;

        cout << "Enter Ride ID: ";
        cin >> id;

        cout << "Enter From Location: ";
        cin >> from;

        cout << "Enter To Location: ";
        cin >> to;

        cout << "Enter Distance: ";
        cin >> d;

        if (type == 1)
            rides.push_back(new EconomyRide(id, from, to, d));
        else
            rides.push_back(new LuxuryRide(id, from, to, d));
    }

    cout << "\nALL RIDES \n";

    for (int i = 0; i < rides.size(); i++) {
        rides[i]->fare();
        rides[i]->details();
    }

    Driver d1(1, "Alex", 4.5);

    for (int i = 0; i < rides.size(); i++) {
        d1.add(rides[i]);
    }

    d1.show();

    Customer c1(1, "Sam");

    for (int i = 0; i < rides.size(); i++) {
        c1.book(rides[i]);
    }

    c1.show();

    return 0;
}