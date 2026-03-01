#include "Employee.h"
#include <istream>
#include <ostream>

// default constructor
Person::Person() {
  this->name = "";
  this->employeeRole = "";
  this->id = "";
  this->date = "";
}

//  parameterized constructor
Person::Person(const string &name, const string &role, const string &employeeID,
               const string &ADate) {
  this->name = name;
  this->employeeRole = role;
  this->id = employeeID;
  this->date = ADate;
}
Person::Person(const string &name, const string &role,
               const string &employeeID) {
  this->name = name;
  this->employeeRole = role;
  this->id = employeeID;
}

Person::Person(const string &id, const string &name) {
  this->id = id;
  this->name = name;
}

// getters
string Person::getPersonName() { return name; }
string Person::getPersonRole() { return employeeRole; }
string Person::getPersonId() { return id; }
string Person::getDate() { return date; }

// setters
void Person::setPersonName(string &newName) { name = newName; }
void Person::setPersonRole(string &newRole) { employeeRole = newRole; }
void Person::setPersonId(const string &newId) { this->id = newId; }

// pure virtual method
void Person::displayDetails() {
  cout << "VIRTUAL METHOD FROM BASE CLASS EMPLOYEE" << endl;
}

json Person::getJSONForEmployees() {
  json data;
  data["id"] = id;
  data["name"] = name;
  data["role"] = employeeRole;

  return data;
}

Person *Person::readEmployeesFromJSON(json &j) {
  Person *employee = new Person;
  employee->id = j["id"];
  employee->name = j["name"];
  employee->employeeRole = j["role"];

  return employee;
}
json Person::getJSONForCustomers() {
  json data;
  data["id"] = id;
  data["name"] = name;

  return data;
}

Person Person::readCustomersFromJSON(json &j) {
  Person person;
  person.id = j["id"];
  person.name = j["name"];

  return person;
}

// operators
ostream &operator<<(ostream &os, Person &person) {
  os << "----------------------------------------" << endl;
  os << "    NAME: " << person.name << endl;
  os << "    ID: " << person.id << endl;
  os << "----------------------------------------" << endl;
  return os;
}
istream &operator>>(istream &is, Person &person) {
  cin.ignore();
  cout << "Enter Name: " << endl;
  getline(cin, person.name);
  cout << "Enter Id: " << endl;
  getline(cin, person.id);
  return is;
}