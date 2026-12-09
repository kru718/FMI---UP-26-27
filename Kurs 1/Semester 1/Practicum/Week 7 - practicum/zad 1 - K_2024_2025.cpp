#include <iostream>
using namespace std;

constexpr int SIZE = 6;

void inputMatrix(int matrix[][SIZE], int size) {
	for (int i = 0; i < size; i++) {
		for (int j = 0; j < size; j++) {
			cin >> matrix[i][j];
		}
	}
}

void saddlePoint (int matrix[][SIZE], int size) {

	for (int i = 0; i < size; i++) {
		for (int j = 0; j < size; j++) {
			int maxInRow = matrix[i][j];
			bool isMaxInRow = false;

			//proverka za redovete
			for (int k = 0; k < size; k++) {

				if (matrix[i][k] > maxInRow) {
					maxInRow = matrix[i][k];
				}
			}

			if (maxInRow == matrix[i][j]) {
				isMaxInRow = true;
			}

			bool isMinInCol = true;
			//proverka za stylbove
			if (isMaxInRow) {

				for (int l = 0; l < size; l++) {

					if (matrix[l][j] < matrix[i][j]) {
						isMinInCol = false;
						break;
					}
				}

			}

			if (isMinInCol) {
				cout << "Saddle point is: " << matrix[i][j] << endl;
				cout << "The coordinates of the saddle point are: " << i << " " << j << endl;
			}
			else {
				cout << "No saddle point in the matrix." << endl;
			}
		}
	}
}

// sedlova tochka - naj-golqm za reda, naj-malyk za stylb
int main() {
	int matrix[SIZE][SIZE];
	inputMatrix(matrix, SIZE);

	saddlePoint(matrix, SIZE);
	
	return 0;
}