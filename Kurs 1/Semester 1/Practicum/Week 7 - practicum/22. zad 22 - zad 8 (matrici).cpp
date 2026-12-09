#include <iostream>
using namespace std;

const int MAX_ROWS = 50;
const int MAX_COLS = 50;

void inputMatrix(int matrix[][MAX_COLS], int rows, int cols) {
	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < cols; j++) {
			cin >> matrix[i][j];
		}
	}
}

void printMatrix(int matrix[][MAX_COLS], int rows, int cols) {
	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < cols; j++) {
			cout << matrix[i][j] << " ";
		}
		cout << endl;
	}
}

void multiplyMatrixWithNum(int matrix[][MAX_COLS], int rows, int cols, 
	int newMatrix[][MAX_COLS], int num) {
	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < cols; j++) {
			newMatrix[i][j] = matrix[i][j] * num;
		}
	}
}

int main() {
	int n, m;
	cin >> n >> m;

	int matrix[MAX_ROWS][MAX_COLS];
	inputMatrix(matrix, n, m);

	int number;
	cin >> number;

	int newMatrix[MAX_ROWS][MAX_COLS];
	multiplyMatrixWithNum(matrix, n, m, newMatrix, number);

	printMatrix(newMatrix, n, m);

	return 0;
}