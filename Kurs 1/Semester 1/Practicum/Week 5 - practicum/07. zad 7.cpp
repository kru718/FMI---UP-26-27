#include <iostream>
using namespace std;

int lcm(int first, int second) {
	int smallestMultiple = 0;
	for (int i = (first * second); i >= 1; i--) {
		if (i % first == 0 && i % second == 0) {
			smallestMultiple = i;
		}
		
	}
	return smallestMultiple;
}

int main() {
	int first, second;
	cin >> first >> second;

	cout << lcm(first, second) << endl;
	return 0;
}