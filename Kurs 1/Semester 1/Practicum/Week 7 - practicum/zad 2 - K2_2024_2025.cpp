#include <iostream>
using namespace std;

const int SIZE = 4;

void inputMatrix(int matrix[][SIZE], int size) {
	for (int i = 0; i < size; i++) {
		for (int j = 0; j < size; j++) {
			cin >> matrix[i][j];
		}
	}
}

void printNewMatrix(int matrix[][SIZE], int n) {

	int r = 0;
	int c = 0;

	while (r <= 3) {
		cout << matrix[r][c] << " ";
		c++;

		if (r == 2 && c == 3) {
			cout << matrix[r][c] << " ";
			break;
		}

		if (c > 3) {
			r = 3;
			c = 3;

			while (c >= 0) {
				cout << matrix[r][c] << " ";
				c--;

				if (r == 1 && c == 0) {
					cout << matrix[r][c] << " ";
					r++;
					break;
				}

				if (c == 0) {
					cout << matrix[r][c] << " ";
					r -= 2;
					c = 3;
				}
			}
		}

	}
}

int main() {
	int matrix[SIZE][SIZE];
	inputMatrix(matrix, SIZE);

	printNewMatrix(matrix, SIZE);

	return 0;
}

