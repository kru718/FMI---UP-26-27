#include <iostream>
using namespace std;

const int MAX_SIZE = 100;

void inputArray(int array[MAX_SIZE], int size) {
	for (int i = 0; i < size; i++) {
		cin >> array[i];
	}
}

int duplicateElement(int array[MAX_SIZE], int size) {
	for (int i = 0; i < size; i++) {
		for (int j = i + 1; j < size; j++) {
			if (array[i] == array[j]) {
				return array[i];
			}
		}
	}
}

int main() {
	int size;
	cin >> size;

	int array[MAX_SIZE];
	inputArray(array, size);
	
	cout << duplicateElement(array, size) << endl;
	return 0;
}