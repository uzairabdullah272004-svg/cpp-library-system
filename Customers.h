#include "Employee.h"
#include <iostream>

using namespace std;
#include <sstream>
#pragma once

class Customers : public Person {

public:
  Customers();
  Customers(const string &customerId, const string &customerName);

string getCustomerName();
string getCustomerId();

  void displayDetails() override;

  // operators
  friend ostream &operator<<(ostream &os, Customers &customers);
  friend istream &operator>>(istream &is, Customers &customers);
};