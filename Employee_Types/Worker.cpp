#include "Worker.h"

// default constructor
Worker::Worker() {}

// parameterized constructors
Worker::Worker(const string &ID, const string &name, const string &role,
               const string &ADate)
    : Person(name, role, ID, ADate) {}
Worker::Worker(const string &ID, const string &name, const string &role)
    : Person(ID, name, role) {}
Worker::Worker(const string &ID, const string &ADate) {
  this->id = ID;
  this->date = ADate;
}

// getters

json Worker::getJSONForWorkers() {
  json data;
  data["name"] = name;
  data["role"] = employeeRole;
  data["id"] = id;

  return data;
}

//
Worker Worker::readWorkersFromJSON(json &j) {
  Worker worker;
  worker.name = j["name"];
  worker.employeeRole = j["role"];
  worker.id = j["id"];

  return worker;
}

//  overridden methods

void Worker::displayDetails() {
  cout << "-------------------------------- " << endl;
  cout << "Name: " << name << endl;
  cout << "Role: " << employeeRole << endl;
  cout << "ID: " << id << endl;
  cout << "-------------------------------- " << endl;
}

ostream &operator<<(ostream &os, Worker &worker) {
  os << "NAME: " << worker.getPersonName() << endl;
  os << "ROLE: " << worker.getPersonRole() << endl;
  os << "ID:" << worker.getPersonId() << endl;
  return os;
}

istream &operator>>(istream &is, Worker &worker) {
  string name, role, id;
  cin.ignore();
  cout << "Enter Name: " << endl;
  getline(cin, name);
  worker.setPersonName(name);
  cout << "Enter Role: " << endl;
  getline(cin, role);
  worker.setPersonRole(role);
  cout << "Enter ID: " << endl;
  getline(cin, id);
  worker.setPersonId(id);
  return is;
}
