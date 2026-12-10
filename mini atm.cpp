#include<iostream>
using namespace std;
void atm(double);
int main() {
	double balance;
	cout << "Enter the initial balance:";
	cin >> balance;
	atm(balance);


}


void atm(double balance) {
	double deposit, withdraw;
	char option;
	do {
		cout << "Enter d for deposit or w for withdrawal or c for check balance :";
		cin >> option;
		while (option != 'd' && option != 'D'&& option != 'w' && option != 'W'&&option != 'c' && option != 'C'&& option != 'e' && option != 'E') {
			cout << "Invalid input" << endl
				<< "Please enter d for deposit or w for withdrawal or c for check balance and e for exit:";
			cin >> option;
		}

		switch (option) {
		case 'd':
		case 'D': {cout << "Enter how much you want to deposit:";
			cin >> deposit;
			balance = balance + deposit;
			cout << "Deposit success" << endl << "New balance = " << balance << endl << "Thank you for visiting us" << endl;
			break;
		}
		case 'w':
		case'W': {cout << "Enter how much you want to withdraw:";
			cin >> withdraw;
			while (withdraw > balance) {
				cout << "Insufficient balance:" << endl << "Enter withdrawal money in your balance range:";
				cin >> withdraw;
			}
			balance = balance - withdraw;
			cout << "Withdrawal success" << endl << "New balance = " << balance << endl << "Thank you for visiting us" << endl;
			break; }
		case 'c':
		case'C': {cout << " Current Balance = " << balance << endl;
			cout << "Thank you for visiting us:"<<endl; 
			break; }
		}

	
		cout << "Press any key to use again and e for exit:";
		cin >> option;
	} while (option != 'e' && option != 'E');
	return;
}