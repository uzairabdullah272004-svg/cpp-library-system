#pragma once

#include <iostream>
#include <sstream>
#include <string>
using namespace std;
#include "nlohmann/json.hpp"

using json = nlohmann::json;

class Person {
protected:
  string name;
  string employeeRole;
  string id;
  string date; // for Attendance

public:
  Person();
  Person(const string &name, const string &role, const string &id,
         const string &ADate);
  Person(const string &id, const string &name, const string &role);
  Person(const string &id, const string &name);

  // getters
  string getPersonName();
  string getPersonRole();
  string getPersonId();
  string getDate();

  // setters
  void setPersonName(string &newName);
  void setPersonRole(string &newRole);
  void setPersonId(const string &id);

  // virtual methods to override in subclasses

  virtual void displayDetails();

  // for json
  static Person *readEmployeesFromJSON(json &j);
  json getJSONForEmployees();

  // json for person
  static Person readCustomersFromJSON(json &j);

  json getJSONForCustomers();

  // operators
  friend ostream &operator<<(ostream &os, Person &person);
  friend istream &operator>>(istream &is, Person &person);
};