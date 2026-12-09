#include <iostream>
using namespace std;

int squareRootToLower(int number) {
	int multiplier = 0;
	int nextMultiplier = 0;
	int currProduct = 0;

	while (nextMultiplier <= number) {
		multiplier++;
		currProduct = multiplier * multiplier;
		nextMultiplier = (multiplier + 1) * (multiplier + 1);
	}

	return multiplier;
}

int main() {
	int number;
	cin >> number;

	if (number < 0) {
		cout << "Invalid input." << endl;
	}
	else {
		cout << squareRootToLower(number) << endl;
	}

	return 0;
}