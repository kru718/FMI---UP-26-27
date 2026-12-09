#include <iostream>
using namespace std;

const int SIZE = 20;

void inputArray(int array[SIZE], int size) {
	for (int i = 0; i < size; i++) {
		cin >> array[i];

		if (array[i] < 0 || array[i] > 19) {
			cout << "Invalid input." << endl;
			return;
		}
	}
}

void digitsCount(int array[SIZE], int size) {
	int counts[20] = {};

	for (int i = 0; i < size; i++) {
		for (int j = i; j <= 19; j++) {
			if (array[i] == array[j]) {
				counts[i]++;
			}
		}
		cout << "digit " << array[i] << ": " << counts[i] << "x" << std::endl;
	}
}

int main() {
	int array[SIZE];
	inputArray(array, SIZE);

	digitsCount(array, SIZE);

	return 0;
}