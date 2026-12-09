#include <iostream>
using namespace std;

int closestPowerOfTwo(int number) {
	int powerOfTwo = 2;
	int closestDifference = 0;

	while (powerOfTwo < number) {
		powerOfTwo *= 2;
		int currDifference = abs(number - powerOfTwo);

		if (currDifference >= closestDifference) {
			closestDifference = currDifference;
		}
	}

	return powerOfTwo;
}

int main() {
	int number;
	cin >> number;

	if (number < 100 || number > 100000) {
		int number;
		cin >> number;
	}

	cout << closestPowerOfTwo(number) << endl;
	return 0;
}