#include <iostream>
#include "Bank.h"
using namespace std;
Bank::Bank(){balance=0;}
void Bank::deposit(double a){balance+=a; cout<<"Amount Deposited Successfully"<<endl;}
void Bank::withdraw(double a){if(a<=balance){balance-=a; cout<<"Withdrawal Successful"<<endl;} else cout<<"Insufficient Balance"<<endl;}
void Bank::showBalance(){cout<<"Current Balance: "<<balance<<endl;}
