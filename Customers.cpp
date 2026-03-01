#include "Customers.h"
#include "Employee.h"
#include <istream>
#include <ostream>

// constructors
Customers::Customers() {}
Customers::Customers(const string &id, const string &name) : Person(id, name) {}

// operators
ostream &operator<<(ostream &os, Customers &customers) {
  os << "ID: " << customers.getCustomerId() << endl;
  os << "NAME: " << customers.getCustomerName() << endl;
  return os;
}
istream &operator>>(istream &is, Customers &customers) {
  cin.ignore();
  cout << "Enter Customers name: " << endl;
  getline(cin, customers.name);
  cout << "Enter Customers Id: " << endl;
  getline(cin, customers.id);
  return is;
}

void Customers::displayDetails() {
  cout << "-------------------------------- " << endl;
  cout << "ID: " << id << endl;
  cout << "NAME: " << name << endl;
  cout << "-------------------------------- " << endl;
}

string Customers::getCustomerName(){
	return name;
}

string Customers::getCustomerId(){
	return id;
}
