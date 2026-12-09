#include <iostream>
using namespace std;

const int MAX_SIZE = 50;

void inputMatrix(int matrix[][MAX_SIZE], int size) {
	for (int i = 0; i < size; i++) {
		for (int j = 0; j < size; j++) {
			cin >> matrix[i][j];
		}
	}
}

void spiralMatrix(int matrix[][MAX_SIZE], int n) {
	bool used[MAX_SIZE][MAX_SIZE] = { false };

	int dr[4] = { 0, 1, 0, -1 };
	int dc[4] = { 1, 0, -1, 0 };

	int r = 0;
	int c = 0;
	int dir = 0;

	for (int i = 0; i < n * n; i++) {
		cout << matrix[r][c] << " ";
		used[r][c] = true;

		int newR = r + dr[dir];
		int newC = c + dc[dir];

		if (newR < 0 || newR > n || newC < 0 || newC > n || used[newR][newC]) {
			dir = (dir + 1) % 4;
			newR = r + dr[dir];
			newC = c + dc[dir];
		}

		r = newR;
		c = newC;
	}
	cout << endl;
}

int main() {
	int n;
	cin >> n;

	int matrix[MAX_SIZE][MAX_SIZE];
	inputMatrix(matrix, n);

	spiralMatrix(matrix, MAX_SIZE);

	return 0;
}