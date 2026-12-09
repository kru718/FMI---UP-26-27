#include <iostream>
using namespace std;

int concat(unsigned int first, unsigned int second) {
	int multiplier = 10;

	while (multiplier <= second) {
		multiplier *= 10;
	}

	int newNumber = first * multiplier + second;
	return newNumber;
}

int main() {
	int first, second;
	cin >> first >> second;

	cout << concat(first, second) << endl;
	return 0;
}