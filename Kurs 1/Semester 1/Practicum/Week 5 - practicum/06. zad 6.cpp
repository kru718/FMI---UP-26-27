#include <iostream>
using namespace std;

int gcd(int first, int second) {
	int biggestDivisor = 0;
	for (int i = 1; i <= first; i++) {
		if (first % i == 0 && second % i == 0) {
			biggestDivisor = i;
		}
	}
	return biggestDivisor;
}

int main() {
	int first, second;
	cin >> first >> second;

	cout << gcd(first, second) << endl;
}