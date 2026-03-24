#include <iostream>
#include "car.h"
using namespace std;

Car::Car(string b, string m, string p) {
	brand = b;
	model = m;
	plateNumber = p;
}

void Car::start() {
	    cout << brand << " started\n";
}

void Car::stop() {
	    cout << brand << " stopped\n";
}

void Car::park() {
	    cout << brand << " parked\n";
}

void Car::reverse() {
	    cout << brand << " reversing\n";
}

void Car::display() {
	    cout << brand << " " << model << " (" << plateNumber << ")\n";
}
