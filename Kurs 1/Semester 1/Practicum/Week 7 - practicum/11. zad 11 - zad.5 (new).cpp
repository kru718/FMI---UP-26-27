#include <iostream>
using namespace std;

const int SIZE = 20;

void inputArray(int array[SIZE], int size) {
	for (int i = 0; i < size; i++) {
		cin >> array[i];

		if (array[i] < 0 || array[i] > 20) {
			cout << "Invalid input." << endl;
			return;
		}
	}
}

int checkForMissingNums(int array[SIZE], int size) {
	for (int i = 0; i < 20; i++) {
		int counter = 0;

		for (int j = 0; j < size; j++) {
			if (i == array[j]) {
				counter++;
			}
		}

		if (counter == 0) {
			return i;
		}
	}
}

int main() {
	int array[SIZE];
	inputArray(array, SIZE);
	
	cout << checkForMissingNums(array, SIZE) << endl;
}