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

void multiplyMatrices(int matrix1[][MAX_COLS], int rows1, int cols1,
	int matrix2[][MAX_COLS], int rows2, int cols2,
	int newMatrix[][MAX_COLS], int& resultRows, int& resultCols) {

	resultRows = rows1;
	resultCols = cols2;


	int sum = 0;
	for (int i = 0; i < resultRows; i++) {
		for (int j = 0; j < resultCols; j++) {
			int sum = 0;

			for (int k = 0; k < cols1; k++) {
				sum += matrix1[i][k] * matrix2[k][j];
			}

			newMatrix[i][j] = sum;
		}
		cout << endl;
	}
}

int main() {
	int n, m, l;
	cin >> n >> m >> l;

	int matrix1[MAX_ROWS][MAX_COLS];
	inputMatrix(matrix1, n, m);

	int matrix2[MAX_ROWS][MAX_COLS];
	inputMatrix(matrix2, m, l);


	int newMatrix[MAX_ROWS][MAX_COLS];
	int resultRows = 0;
	int resultCols = 0;

	multiplyMatrices(matrix1, n, m, matrix2, m, l, newMatrix, resultRows, resultCols);
	printMatrix(newMatrix, resultRows, resultCols);

	return 0;
}