#include <iostream>
using namespace std;

const int ROWS = 4;
const int COLS = 4;

void swap(int& a, int& b) {
	int temp = a;
	a = b;
	b = temp;
}

void zigZagMatrix(int matrix[][COLS], int rows, int cols) {
	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < cols / 2; j++) {
			if (i % 2 != 0) {
				swap(matrix[i][j], matrix[i][rows - j - 1]);
			}
		}
	}
}

void printMatrix(int matrix[][COLS], int rows, int cols) {
	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < cols; j++) {
			cout << matrix[i][j] << " ";
		}
		cout << endl;
	}
}

int main() {
	int matrix[ROWS][COLS] = { { 1, 2, 3},{ 4, 5, 6 },{ 7, 8, 9 } };

	zigZagMatrix(matrix, ROWS, COLS);
	printMatrix(matrix, ROWS, COLS);

	return 0;
}