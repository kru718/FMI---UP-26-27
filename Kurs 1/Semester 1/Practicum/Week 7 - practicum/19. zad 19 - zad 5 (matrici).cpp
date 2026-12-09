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

void transposedMatrix(int matrix[][MAX_COLS], int transposed[][MAX_ROWS], int rows, int cols) {
	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < cols; j++) {
			transposed[j][i] = matrix[i][j];
		}
	}
}

int main() {
	int n;
	cin >> n;

	int matrix[MAX_ROWS][MAX_COLS];
	inputMatrix(matrix, n, n);

	int transposed[MAX_COLS][MAX_ROWS];
	transposedMatrix(matrix, transposed, n, n);

	printMatrix(transposed, n, n);

	return 0;
}