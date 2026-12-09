#include <iostream>
using namespace std;

const int SIZE = 60;

bool isSymmetric(char array[], int n) {

	for (int i = 0; i < n/2; i++) {
		if (array[i] != array[n - 1 - i]) {
			return false;
		}
	}
	return true;
}

int main() {
	int n;
	cin >> n;

	char array[SIZE];

	if (n < 1 || n > 50) {
		cout << "Invalid input.";
		return -1;
	}

	char input;
	for (int i = 0; i < n; i++) {
		cin >> input;
		array[i] = input;
	}

	if (isSymmetric(array, n)) {
		cout << "Yes, the array is symmetric." << endl;
	}
	else {
		cout << "No, the array is not symmetric." << endl;
	}

	return 0;
}