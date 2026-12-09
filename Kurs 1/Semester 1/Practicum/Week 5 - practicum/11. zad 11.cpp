#include <iostream>
using namespace std;

int getDigitOnPosition(int number, unsigned int position) {
	int currDigit = 0;
	for (int i = 0; i <= position; i++) {
		currDigit = number / 10;
	}

	currDigit %= 10;
	return currDigit;
}

int main() {
	int number, position;
	cin >> number >> position;

	cout << getDigitOnPosition(number, position) << endl;
	return 0;
}