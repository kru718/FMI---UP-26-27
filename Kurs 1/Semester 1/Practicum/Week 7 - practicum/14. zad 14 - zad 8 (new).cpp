#include <iostream>
using namespace std;

const int SIZE = 5;

void inputNumber(int array[SIZE], int size) {
	for (int i = 0; i < size; i++) {
		cin >> array[i];

		if (array[0] == 1) {
			cout << "Invalid input." << endl;
			return;
		}
	}
}

void printNewArray(int array[SIZE], int size) {
	for (int i = 0; i < size; i++) {
		cout << array[i] << " ";
	}
}

void newArray(int array[SIZE], int size) {
	for (int i = size-1; i >= 0; i--) {
		if (i == 4) {
			array[i]++;
		}

		if (array[i] > 9) {
			array[i] = 0;
			int j = i - 1;
			array[j]++;
		}
	}

}

int main() {

	int array[SIZE];
	inputNumber(array, SIZE);

	newArray(array, SIZE);

	printNewArray(array, SIZE);

	return 0;
}