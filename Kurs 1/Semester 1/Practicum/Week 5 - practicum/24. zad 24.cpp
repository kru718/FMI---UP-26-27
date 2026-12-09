#include <iostream>
using namespace std;

void deposit(double& balance, double amount) {
	balance += amount;
}

void withdraw(double& balance, double amount) {
	if (balance >= amount) {
		balance -= amount;
		cout << balance << endl;
	}
	else {
		cout << "Not enough balance!" << endl;
	}
}

int main() {
	double amount;

	double balance = 0.0;

	cin >> amount;
	deposit(balance, amount);
	cout << balance << endl;

	cin >> amount;
	withdraw(balance, amount);

	return 0;
}
