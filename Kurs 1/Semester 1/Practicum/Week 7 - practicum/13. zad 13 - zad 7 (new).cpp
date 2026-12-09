#include <iostream>
using namespace std;

const int SIZE = 100;

void inputArr(int array[SIZE], int size) {
	for (int i = 0; i < size; i++) {
		cin >> array[i];
	}
}

void getElementsInInterval(const int arr[], size_t arrSize,
	int res[], size_t& resSize, int begin, int end) {
	for (int i = 0; i < arrSize; i++) {
		if (arr[i] >= begin && arr[i] <= end) {
			res[i] = arr[i];
			resSize++;
			cout << res[i] << " ";
		} 
	}
	cout << endl;
}

int main() {
	int size;
	cin >> size;

	int arr[SIZE];
	inputArr(arr, size);
	
	int begin, end;
	cin >> begin >> end;

	int res[SIZE];
	size_t resSize = 0;
	getElementsInInterval(arr, size, res, resSize, begin, end);

	cout << resSize << endl;
	return 0;
}