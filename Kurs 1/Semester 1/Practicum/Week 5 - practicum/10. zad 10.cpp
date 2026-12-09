#include <iostream>
using namespace std;

int log(int n, int k) {
	int result = 1;
	int power = 0;

	while (result * k <= n) {
		result *= k;
		power++;
	}

	return power;
}

int main() {
	int n, k;
	cin >> n >> k;

	cout << log(n, k) << endl;
	return 0;
}