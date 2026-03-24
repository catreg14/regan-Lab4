#include <iostream>
#include "car.h"
using namespace std;

int main() {
	Car cars[5] = {
		Car("Toyota", "Camry", "123"),
		Car("Honda", "Civic", "456"),
		Car("Ford", "Focus", "789"),
		Car("BMW", "X5", "111"),
		Car("Audi", "A4", "222")
	};
	
	for (int i = 0; i < 5; i++) {
		cars[i].display();
		cars[i].start();
		cars[i].park();
		cars[i].stop();
		cout << endl;
	}
	
	return 0;
}
