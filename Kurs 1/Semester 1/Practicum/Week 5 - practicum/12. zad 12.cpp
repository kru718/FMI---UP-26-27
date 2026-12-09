#include <iostream>
using namespace std;

int sumOfTwoNumbers(int number) {
	int sum = 0;
	
	while (number > 9) {
		int sum = 0;

		while (number > 0) {
			sum += number % 10;
			number /= 10;
		}

		number = sum;
	}

	return number;

}

int main() {
	int number;
	cin >> number;

	cout << sumOfTwoNumbers(number) << endl;
	return 0;
}