#include <iostream>
#include <cmath>
using namespace std;

bool isSquareRoot(int number) {
	int numberSquareRoot = sqrt(number);
	int absoluteSqrt = abs(sqrt(number));

	bool isPerfectRoot = numberSquareRoot == absoluteSqrt;
	
	return isPerfectRoot;
}

int main() {
	int number;
	cin >> number;

	cout << boolalpha << isSquareRoot(number) << endl;
	return 0;
}