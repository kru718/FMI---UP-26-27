#include <iostream>
using namespace std;

int getDivision(int first, int second) {
	int quotient = 1;
	int currProduct = 0;

	while ((second * (quotient + 1)) <= first) {
		currProduct = quotient * second;
		quotient++;
	}

	return quotient;
}

int main() {
	int first, second;
	cin >> first >> second;

	cout << getDivision(first, second) << endl;
	return 0;
}