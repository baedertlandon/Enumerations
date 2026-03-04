#include <iostream>
using namespace std;

enum TransactionType
{
	Deposit,
	Withdraw,
	CheckBalance,
	Exit
};

int main()
{
	TransactionType current_transaction;
	string user_input;

	cout << "What type of transaction would you like to complete?";
	cin >> user_input;

	if (user_input == "Deposit")
	{
		current_transaction = Deposit;
	}
	else if (user_input == "Withdraw")
	{
		current_transaction = Withdraw;
	}
	else if (user_input == "CheckBalance")
	{
		current_transaction = CheckBalance;
	}
	else if (user_input == "Exit")
	{
		current_transaction = Exit;
	}
	else
	{
		cout << "Invalid input";
		return 0;
	}

	switch (current_transaction)
	{
	case Deposit:
		cout << "Opening deposit process...";
		break;
	case Withdraw:
		cout << "Opening withdraw process...";
		break;
	case CheckBalance:
		cout << "Displaying current balance...";
		break;
	case Exit:
		cout << "Thank you for using the ATM...";
		break;
	}

	return 0;
}