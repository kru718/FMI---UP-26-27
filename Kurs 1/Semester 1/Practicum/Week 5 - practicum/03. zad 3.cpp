#include <iostream>
using namespace std;

char isUpper(char symbol) {
	char symbolLower = int(symbol) - 32;
	return symbolLower;
}

char isLower(char symbol) {
	char symbolLower = int(symbol) + 32;
	return symbolLower;
}

int main() {
	char symbol;
	cin >> symbol;

	if (symbol >= 'a' && symbol <= 'z') {
		cout << "'" << isUpper(symbol) << "'" << endl;
	}
	else if (symbol >= 'A' && symbol <= 'Z') {
		cout << "'" << isLower(symbol) << "'" << endl;
	}
	else {
		cout << "Invalid input" << endl;
	}

	return 0;
}