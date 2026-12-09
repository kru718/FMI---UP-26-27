#include <iostream>
using namespace std;

const int MAX_ROWS = 3;
const int COLS = 3;

int smallestElement(int matrix[][COLS], int rows, int cols) {
	int min = matrix[0][0];

	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < cols; j++) {

			if (matrix[i][j] <= min) {
				min = matrix[i][j];
			}
		}
	}
	return min;
}

int main() {
	int matrix[MAX_ROWS][COLS] = { { 1, 2, 3 }, { 4, 5, 6 }, { 7, 0, 9 } };

	cout << smallestElement(matrix, MAX_ROWS, COLS) << endl;

	return 0;
}