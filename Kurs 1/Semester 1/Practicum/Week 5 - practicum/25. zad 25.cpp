#include <iostream>
using namespace std;

int sort3(int& min, int& mid, int& max) {
	if (min > mid) {
		int temp = mid;
		mid = min;
		min = temp;
	}

	if (mid > max) {
		int temp = max;
		max = mid;
		mid = temp;
	}

	if (min > max) {
		int temp = max;
		max = min;
		min = temp;
	}
}

int main() {
	int min, mid, max;
	cin >> min >> mid >> max;

	sort3(min, mid, max);
	cout << min << " " << mid << " " << max << endl;
	return 0;
}
