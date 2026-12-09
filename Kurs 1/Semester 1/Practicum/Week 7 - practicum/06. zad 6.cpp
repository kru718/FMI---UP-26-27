#include <iostream>
using namespace std;

const int SIZE = 100;
const double EPSILON = 1e-4;

double myAbs(double scalar, double scalarFirstDigit) {
	double difference = scalar - scalarFirstDigit;
	return (difference < 0) ? -difference : difference;
}

bool areLinearDependant(int array1[], int array2[], int n) {
	double scalarFirstDigit = 0;
	if (array1[0] > array2[0]) {
		scalarFirstDigit = array1[0] / array2[0];
	}
	else {
		scalarFirstDigit = array2[0] / array1[0];
	}


	double scalar = 0;
	for (int i = 1; i < n; i++) {
		if (array1[i] > array2[i]) {
			scalar = array1[i] / double(array2[i]);
		}
		else {
			scalar = array2[i] / double(array1[i]);
		}

		if (myAbs(scalar, scalarFirstDigit) > EPSILON) {
			return false;
		}
	}

	
	return true;
}

int main() {
	int n;
	cin >> n;

	int array1[SIZE];
	int input1;
	for (int i = 0; i < n; i++) {
		cin >> input1;
		array1[i] = input1;
	}

	int array2[SIZE];
	int input2;
	for (int i = 0; i < n; i++) {
		cin >> input2;
		array2[i] = input2;
	}

	if (areLinearDependant(array1, array2, n)) {
		cout << "Yes, the arrays are linearly dependent." << endl;
	}
	else {
		cout << "No, the arrays are not linearly dependent." << endl;
	}

	return 0;
}