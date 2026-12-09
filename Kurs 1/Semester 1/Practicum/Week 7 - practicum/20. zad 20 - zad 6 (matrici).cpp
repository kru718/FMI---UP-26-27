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

void targetSum(int matrix[][MAX_COLS], int rows, int cols, int& target) {
	for (int i = 0; i < cols; i++) {
		target += matrix[0][i];
	}
}

bool sumRows(int matrix[][MAX_COLS], int rows, int cols, int target) {
	for (int i = 0; i < rows; i++) {
		int sum = 0;

		for (int k = 0; k < cols; k++) {
			sum += matrix[i][k];
		}

		if (sum != target) {
			return false;
		}
	}
	return true;
}

bool sumCols(int matrix[][MAX_COLS], int rows, int cols, int target) {
	for (int i = 0; i < cols; i++) {
		int sum = 0;

		for (int k = 0; k < rows; k++) {
			sum += matrix[k][i];
		}

		if (sum != target) {
			return false;
		}
	}
	return true;
}

bool sumMainDiagonal(int matrix[][MAX_COLS], int rows, int cols, int target) {
	int sum = 0;
	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < cols; j++) {
			
			if (i == j) {
				sum += matrix[i][j];
			}
		}
	}

	if (sum != target) {
		return false;
	}
	else {
		return true;

	}
}

bool sumSecondDiagonal(int matrix[][MAX_COLS], int rows, int cols, int target) {
	int sum = 0;
	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < cols; j++) {

			if (j == cols - i - 1) {
				sum += matrix[i][j];
			}
		}
	}

	if (sum != target) {
		return false;
	}
	else {
		return true;

	}
}

int main() {
	int n;
	cin >> n;

	int matrix[MAX_ROWS][MAX_COLS];
	inputMatrix(matrix, n, n);

	int target = 0;
	targetSum(matrix, n, n, target);

	bool rows = sumRows(matrix, n, n, target);
	bool cols = sumCols(matrix, n, n, target);
	bool mainDiagonal = sumMainDiagonal(matrix, n, n, target);
	bool secondDiagonal = sumSecondDiagonal(matrix, n, n, target);

	cout << (rows && cols && mainDiagonal && secondDiagonal) << endl;

	return 0;
}