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

void mainDiagonal(int matrix[][MAX_COLS], int rows, int cols) {
	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < cols; j++) {
			
			if (i == j) {
				cout << matrix[i][j] << " ";
			}
		}
	}
	cout << endl;
}

void secondDiagonal(int matrix[][MAX_COLS], int rows, int cols) {
	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < cols; j++) {

			if (j == cols - 1 - i) {
				cout << matrix[i][j] << " ";
			}
		}
	}
	cout << endl;
}

int main() {
	int n;
	cin >> n;

	int matrix[MAX_ROWS][MAX_COLS];
	inputMatrix(matrix, n, n);

	mainDiagonal(matrix, n, n);
	secondDiagonal(matrix, n, n);
}