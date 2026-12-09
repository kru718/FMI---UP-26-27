#include <iostream>
using namespace std;

const int SIZE = 1024;

void unionAandB(int arrayA[], int arrayB[], int arrayA_size, int arrayB_size, int arrayC[], int& arrayC_size) {
	arrayC_size = arrayA_size + arrayB_size;
	int index1 = 0;
	int index2 = 0;
	int resultIndex = 0;

	while (index1 < arrayA_size) {
		arrayC[resultIndex] = arrayA[index1];
		resultIndex++;
		index1++;
	}

	while (index1 < arrayA_size) {
		arrayC[resultIndex] = arrayA[index1];
		resultIndex++;
		index1++;
	}

	while (index2 < arrayB_size) {
		arrayC[resultIndex] = arrayB[index2];
		resultIndex++;
		index2++;
	}
}


int main() {
	int arrayA[SIZE];
	int arrayA_size = sizeof(arrayA) / sizeof(arrayA[0]);
	int input1;
	for (int i = 0; i < arrayA_size; i++) {
		cin >> input1;
		arrayA[i] = input1;
	}


	int arrayB[SIZE];
	int arrayB_size = sizeof(arrayB) / sizeof(arrayB[0]);
	int input2;
	for (int i = 0; i < arrayB_size; i++) {
		cin >> input2;
		arrayB[i] = input2;
	}

	int arrayC[SIZE];
	int arrayC_size;

	unionAandB(arrayA, arrayB, arrayA_size, arrayB_size, arrayC, arrayC_size);
}