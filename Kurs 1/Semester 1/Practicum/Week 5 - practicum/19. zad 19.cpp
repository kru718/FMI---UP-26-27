#include <iostream>
using namespace std;

bool isDivisibleByValue(int number, int divisor) {
	double division = number / double(divisor);
	int absValueDivision = abs(division);

	bool isDivisible = division == absValueDivision;

	return isDivisible;
}

int main() {
	int number, divisor;
	cin >> number >> divisor;

	cout << boolalpha << isDivisibleByValue(number, divisor) << endl;
	return 0;
}