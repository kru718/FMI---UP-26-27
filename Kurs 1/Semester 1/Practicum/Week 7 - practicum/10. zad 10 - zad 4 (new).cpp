#include <iostream>
using namespace std;

const int MAX_SIZE = 100;

void inputArray(int array[MAX_SIZE], int size) {
	for (int i = 0; i < size; i++) {
		cin >> array[i];

		if (array[i] < 0 || array[i] > 9) {
			cout << "Invalid input.";
			return;
		}
	}
}

bool isPermutation(int array1[MAX_SIZE], int array2[MAX_SIZE], int size) {
	int counter = 0;

	for (int i = 0; i < size; i++) {
		int counter = 0;

		for (int j = 0; j < size; j++) {
			
			if (array1[j] == array2[i]) {
				counter++;
			}
		}

		if (counter == 0) {
			return false;
		}
	}
	return true;
}

int main() {
	int size;
	cin >> size;

	int array1[MAX_SIZE];
	int array2[MAX_SIZE];

	inputArray(array1, size);
	inputArray(array2, size);

	cout << boolalpha << isPermutation(array1, array2, size) << endl;
	
	return 0;
}