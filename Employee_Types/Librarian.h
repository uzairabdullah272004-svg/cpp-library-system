#pragma once

#include <iostream>
using namespace std;
#include "./../Employee.h"
#include "./../nlohmann/json.hpp"
#include <sstream>

using json = nlohmann::json;

class Librarian : public Person {

public:
  Librarian();
  Librarian(const string &ID, const string &name, const string &role,
            const string &ADate);
  Librarian(const string &ID, const string &name, const string &role);
  Librarian(const string &ID, const string &ADate);

  // getters
  json getJSONForLibrarians();

  // static method to read
  static Librarian readLibrariansFromJSON(json &j);

  // virtual methods to override in subclasses

  void displayDetails() override;

  friend ostream &operator<<(ostream &os, Librarian &librarian);
  friend istream &operator>>(istream &is, Librarian &librarian);
};
