#include <iostream>
using namespace std;

const int SIZE = 60;


//Пояснение - Когато във външния цикъл i = 0, влизаме във вътрешния цикъл и той се върти до n,
//тоест до броя на елементите в масива и така проверява всички елементи от 1 до n с елемента на позиция 0.

bool checkForDiplicates(int array[], int n) {
	for (int i = 0; i < n; i++) {
		for (int j = i + 1; j < n; j++) {
			if (array[i] == array[j]) {
				return true;
			}
		}
	}
	return false;
}

int main() {
	int n;
	cin >> n;

	int array[SIZE];

	if (n < 1 || n > 50) {
		cout << "Invalid input" << endl;
		return -1;
	}

	int input;
	for (int i = 0; i < n; i++) {
		cin >> input;
		array[i] = input;
	}

	if (!checkForDiplicates(array, n)) {
		cout << "Yes, the sequence consists of distinct elements." << endl;
	}
	else {
		cout << "No, the sequence does not consist of distinct elements." << endl;
	}

	return 0;

}