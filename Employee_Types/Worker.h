#pragma once
#include <iostream>
#include <string>
using namespace std;
#include "./../Employee.h"
#include "./../nlohmann/json.hpp"
#include <sstream>
using json = nlohmann::json;

class Worker : public Person {

public:
  Worker();
  Worker(const string &ID, const string &name, const string &role,
         const string &ADate);
  Worker(const string &ID, const string &name, const string &role);
  Worker(const string &ID, const string &ADate);

  // getters
  json getJSONForWorkers();

  // static method to read
  static Worker readWorkersFromJSON(json &j);

  // virtual methods to override in subclasses

  void displayDetails() override;

  friend ostream &operator<<(ostream &os, Worker &worker);
  friend istream &operator>>(istream &is, Worker &worker);
};
