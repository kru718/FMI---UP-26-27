#include <iostream>
using namespace std;

unsigned sortDigits(unsigned number) {
	int digitsCount = 0;

	while (number > 0) {
		number /= 10;
		digitsCount++;
	}

	int currDigit = 0;
	for (int i = 0; i <= digitsCount; i++) {
		currDigit = number / 10;
		if ()
	}
}

int main() {
	unsigned number;
	cin >> number;


}