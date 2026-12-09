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

void sumMatrix(int matrix1[][MAX_COLS], int matrix2[][MAX_COLS], int rows, int cols,
	int newMatrix[][MAX_COLS]) {
	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < cols; j++) {
			newMatrix[i][j] = matrix1[i][j] + matrix2[i][j];
		}
	}
}

int main() {
	int n, m;
	cin >> n >> m;

	int matrix1[MAX_ROWS][MAX_COLS];
	inputMatrix(matrix1, n, m);

	int matrix2[MAX_ROWS][MAX_COLS];
	inputMatrix(matrix2, n, m);
	
	int matrix3[MAX_ROWS][MAX_COLS];
	sumMatrix(matrix1, matrix2, n, m, matrix3);

	printMatrix(matrix3, n, m);

	return 0;
}