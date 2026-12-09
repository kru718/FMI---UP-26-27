#include <iostream>
using namespace std; 

bool isDigit(char symbol) {
	bool isNumber = symbol >= '0' && symbol <= '9';
	return isNumber;
}

bool isLower(char symbol) {
	bool isLowerLetter = symbol >= 'a' && symbol <= 'z';
	return isLowerLetter;
}

bool isUpper(char symbol) {
	bool isUpperLetter = symbol >= 'A' && symbol <= 'Z';
	return isUpperLetter;
}

int main() {
    char symbol;
    cin >> symbol;

    cout << boolalpha << isDigit(symbol) << endl;
    cout << boolalpha << isLower(symbol) << endl;
    cout << boolalpha << isUpper(symbol) << endl;

	return 0;
}