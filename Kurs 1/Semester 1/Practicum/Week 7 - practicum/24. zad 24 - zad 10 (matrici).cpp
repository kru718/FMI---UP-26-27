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

void rotateMatrix(int matrix[][MAX_COLS], int rows, int cols, int newMatrix[][MAX_COLS]) {
	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < cols; j++) {
			newMatrix[j][rows - 1 - i] = matrix[i][j];
		}
	}
}

int main() {
	int n;
	cin >> n;

	int matrix[MAX_ROWS][MAX_COLS];
	inputMatrix(matrix, n, n);

	int newMatrix[MAX_ROWS][MAX_COLS];
	rotateMatrix(matrix, n, n, newMatrix);
	printMatrix(newMatrix, n, n);

	return 0;
}