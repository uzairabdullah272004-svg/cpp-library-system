#include "Librarian.h"

// default constructor
Librarian::Librarian() {}

// parameterized constructors
Librarian::Librarian(const string &ID, const string &name, const string &role,
                     const string &ADate)
    : Person(name, role, ID, ADate) {}
Librarian::Librarian(const string &ID, const string &ADate) {
  this->id = ID;
  this->date = ADate;
}

//
Librarian Librarian::readLibrariansFromJSON(json &j) {
  Librarian librarian;
  librarian.name = j["name"];
  librarian.employeeRole = j["role"];
  librarian.id = j["id"];

  return librarian;
}

//
json Librarian::getJSONForLibrarians() {
  json data;
  data["name"] = name;
  data["role"] = employeeRole;
  data["id"] = id;

  return data;
}

// overridden methods
void Librarian::displayDetails() {
  cout << "-------------------------------- " << endl;
  cout << "Name: " << name << endl;
  cout << "Role: " << employeeRole << endl;
  cout << "ID: " << id << endl;
  cout << "-------------------------------- " << endl;
}

Librarian::Librarian(const string &ID, const string &name, const string &role)
    : Person(ID, name, role) {}

ostream &operator<<(ostream &os, Librarian &librarian) {
  os << "NAME: " << librarian.getPersonName() << endl;
  os << "ROLE: " << librarian.getPersonRole() << endl;
  os << "ID:" << librarian.getPersonId() << endl;
  return os;
}

istream &operator>>(istream &is, Librarian &librarian) {
  string name, role, id;
  cin.ignore();
  cout << "Enter Name: " << endl;
  getline(cin, name);
  librarian.setPersonName(name);
  cout << "Enter Role: " << endl;
  getline(cin, role);
  librarian.setPersonRole(role);
  cout << "Enter ID: " << endl;
  getline(cin, id);
  librarian.setPersonId(id);
  return is;
}
