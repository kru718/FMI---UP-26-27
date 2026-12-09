#include <iostream>
using namespace std;

const int MAX_SIZE = 100;

void inputArray(int array[MAX_SIZE], int size) {
	for (int i = 0; i < size; i++) {
		cin >> array[i];
	}
}

void swap(int& a, int& b) {
	int temp = a;
	a = b;
	b = temp;
}

void transformArray(int array[MAX_SIZE], int number) {
	for (int i = 0; i < number / 2; i++) {
		swap(array[i], array[number - i - 1]);
	}

}

void printArray(int array[MAX_SIZE], int size) {
	for (int i = 0; i < size; i++) {
		cout << array[i] << " ";
	}
}

int main()
{
	int size, N;
	cin >> size >> N;

	int array[MAX_SIZE];
	inputArray(array, size);
	transformArray(array, N);
	printArray(array, size);

	return 0;
}
