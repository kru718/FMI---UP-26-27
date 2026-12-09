#include <iostream>
using namespace std;

int toNumber(char symbol) {
	if (symbol >= '0' && symbol <= '9') {
		int symbolIntoNumber = int(symbol) - '0';
		return symbolIntoNumber;
	}
}

int toCharacter(int number) {
	if (number >= 0 && number <= 9) {
		return number;
	}
	
}

int main() {
	int number;
	char symbol;
	cin >> number >> symbol;

	cout << toNumber(symbol) << endl;
	cout << "'" << toCharacter(number) << "'" << endl;
}