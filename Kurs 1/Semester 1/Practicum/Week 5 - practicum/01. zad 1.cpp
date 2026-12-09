#include <iostream>
using namespace std;

int absoluteValue(int number) {
	int absoluteNumber = abs(number);
	return absoluteNumber;
}


int main() {

	cout << absoluteValue(-7) << endl;
	cout << absoluteValue(12) << endl;
}