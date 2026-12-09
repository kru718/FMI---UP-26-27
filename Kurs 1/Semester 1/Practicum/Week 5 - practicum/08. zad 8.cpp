#include <iostream>
using namespace std;

bool isPrime(unsigned int number) {
	int divisorCount = 0;
	for (int i = 1; i <= number; i++) {
		if (number % i == 0) {
			divisorCount++;
		}
	}
	
	bool isPrimeNumber = divisorCount == 2;
	return isPrimeNumber;
}

int main() {
	int number;
	cin >> number;

	cout << boolalpha << isPrime(number) << endl;
	return 0;
}