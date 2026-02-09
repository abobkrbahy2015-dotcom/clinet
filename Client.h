#pragma once
#include<iostream>
using namespace std;
#include "Person.h"

class Client :public Person {
protected:
   
    double balance;
   
public:

    Client (const string& name, const string& password, int id, double balance);
    //setters

    void set_name(const  string& name);
    void set_password(const string& password);
    void set_balance(double balance) { this->balance = balance; }
    void set_id(int id) { this->id = id; }
    //getters
    double getBalance() const;

    //Functions
    void deposit(double amount);
    void withdraw(double amount);
    void transferTo(double amount, client& recipient);
    void cheack_balance();

};


