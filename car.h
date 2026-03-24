#ifndef CAR_H
#define CAR_H

#include <string>
using namespace std;

class Car {
	private:
		string brand;
		string model;
		string plateNumber;

	public:
		Car(string b, string m, string p);		  
		void start();
		void stop();
		void park();
		void reverse();
		void display();
};

#endif
