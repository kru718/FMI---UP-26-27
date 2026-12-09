#include <iostream>
using namespace std;

int power(int base, unsigned int exponent) {
	int baseOriginal = base;
	for (int i = 1; i < exponent; i++) {
		base *= baseOriginal;
	}

	return base;
}

int main() {
	int base;
	unsigned int exponent;
	cin >> base >> exponent;

	cout << power(base, exponent) << endl;
	return 0;
}