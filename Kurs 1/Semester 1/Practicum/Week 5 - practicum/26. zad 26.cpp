#include <iostream>
using namespace std;

void simplifyingFraction(int& numerator, int& denominator) {
	for (int i = 2; i < denominator; i++) {
		while ((numerator % i == 0) && (denominator % i == 0)) {
			numerator /= i;
			denominator /= i;
		}
		
	}
}

int main() {
	int numerator, denominator;
	cin >> numerator >> denominator;

	simplifyingFraction(numerator, denominator);
	cout << numerator << " " << denominator << endl;

	return 0;
}
