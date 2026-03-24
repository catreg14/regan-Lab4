#include <iostream>
#include <fstream>
using namespace std;

struct Contact {
	string name;
	string phone;
};

int main(int argc, char* argv[]) {
	if (argc < 2) {
		cout << "No file provided\n";
		return 1;
	}

	ifstream file(argv[1]);
	Contact contacts[100];
	int i = 0;

	string first, last;

	while (file >> first >> last >> contacts[i].phone) {
		contacts[i].name = first + " " + last;
		i++;
	}
	
	for (int j = 0; j < i; j++) {
		cout << contacts[j].name << " - " << contacts[j].phone << endl;
	}
	
	file.close();
	return 0;
}
