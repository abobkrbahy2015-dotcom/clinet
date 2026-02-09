#include "Client.h"


Client::Client(const string& name, const string& password, int id, double balance)
	: name(name), password(password), idd(id), balance(balance) {

	set_name(name);
	set_password(password);
	set_balance(balance);
}

//Setters
void Client::set_balance(double balance) {
	this->balance = balance;}




//getters
double Client::getBalance() const {
	return balance;
}

//Methods
void Client::deposit (double amount){

	balance =+ amount;
	cout << "It has been increased" << amount << "New Balance" << balance;

}

void Client::withdraw(double amount) {
	if (amount > balance) {
		cout << "The amount you entered is greater than your balance." << endl;
	}
	else {
		balance = -amount;
		cout << "Withdrew " << amount << "New balance" << balance << end;
	}
}

void Client::transferTo(double amount, client& recipient) {
	if (amount > balance) {
		cout << "The amount you want to send is greater than your balance." << endl;
	}
	else {
		balance = -amount;
		amount = -amount_Withdeaw;

		cout << "An amount has been transferred" << amount << "to" << recipient.get_name() << "your new balance" << balance << endl;

			
		
	}
}

void Client::cheack_balance()const {
	cout << "current balance" << balance << endl;
}

voied Cilent::display_info()const {
	cout << "ID: " << id << endl;
	cout << "Name: " << name << endl;
	cout << "Balance: " << balance << endl;
}


