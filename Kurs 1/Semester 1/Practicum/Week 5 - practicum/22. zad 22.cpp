#include <iostream>
using namespace std;

int primeFactorization(int number) {
	for (int i = 1; i <= number; i++) {
		while (number % i == 0) {
			cout << i;
			number /= i;

			if (number != 1) {
				cout << ".";
			}
		}
	}
}

int main() {
	int number;
	cin >> number;

    primeFactorization(number);
	return 0;
}

