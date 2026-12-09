#include <iostream>
using namespace std;

int getLength(int number) {
	int digitCount = 0;

	while (number > 0) {
		number /= 10;
		digitCount++;
	}

	if (digitCount == 0) {
		digitCount = 1;
	}

	return digitCount;
}

int main() {
	int number;
	cin >> number;

	cout << getLength(number) << endl;
	return 0;
}