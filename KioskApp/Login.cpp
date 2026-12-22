#include <iostream>
#include <string>
#include "Login.h"

using namespace std;

const int MAX_ACCOUNTS = 10;
string usernames[MAX_ACCOUNTS] = { "cashierlim", "cashiercabanacan", "cashiercelestino", "cashierremoquillo", "cashierperido" };
string passwords[MAX_ACCOUNTS] = { "1", "2", "3", "4", "5" };
string cashiernames[MAX_ACCOUNTS] = { "Travis Lim", "Hanz Cabanacan", "Shiela Celestino", "Aj Remoquillo", "JM Perido" };


int totalAccounts = 5;
string loginInterface() {

		string choice = "";

		while (choice != "3") {
			cout << "========== SYSTEM MENU ==========\n";
			cout << "[1] Login\n";
			cout << "[2] Add new Account\n";
			cout << "[3] Exit\n\n";
			cout << "Choose an option:";
			cin >> choice;

			if (choice == "1") {
				string UserInput, PassInput;
				


				cout << "Enter Username:";
				cin >> UserInput;
				cout << "Enter Password:";
				cin >> PassInput;

				for (int i = 0; i < totalAccounts; i++) {
					if (UserInput == usernames[i] && PassInput == passwords[i]) {
						cout << "Login Successfull! Welcome, " << cashiernames[i] << ".\n";
						return cashiernames[i];
						
					}
				}

				cout << "Invalid username or password.\n";
			}
			else if (choice == "2") {
				if (totalAccounts < MAX_ACCOUNTS) {
					string FirstName, LastName, NewUsername;
					cout << "Enter cashier first name: ";
					cin >> FirstName;

					cout << "Enter cashier last name: ";
					cin >> LastName;

					cout << "Create a username: ";
					cin >> NewUsername;

					bool isTaken = false;
					for (int i = 0; i < totalAccounts; i++) {
						if (usernames[i] == NewUsername) {
							isTaken = true;
							break;
						}
					}

					if (isTaken) {
						cout << "Username already taken! Account not created.\n\n";
					}
					else {
						cashiernames[totalAccounts] = FirstName + " " + LastName;
						usernames[totalAccounts] = NewUsername;

						cout << "Create a password: ";
						cin >> passwords[totalAccounts];

						totalAccounts++;
						cout << "Account added successfully!\n\n";
					}
				}
				else {
					cout << "Maximum number of accounts reached!\n\n";
				}

			}
			else if (choice == "3") {
				cout << "Exiting program...\n";
				return "";

			}
			else {
				cout << "Invalid option. Try again.\n\n";
			}

	}
		return "";
}