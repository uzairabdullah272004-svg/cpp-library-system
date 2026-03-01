#ifndef LIBRARY_H
#define LIBRARY_H
// #include <iostream>
#include "Book.h"
#include "Book_Types/Comic.h"
#include "Book_Types/Novel.h"
#include "Employee.h"
#include "Employee_Types/Librarian.h"
#include "Employee_Types/Worker.h"
#include <fstream>
#include <limits>
#include <sstream>
#include <vector>

using namespace std;

class Library {
  static Library *instance;
  vector<Novel> novels;
  vector<Comic> comics;

  vector<Person *> listOfEmployees;

  vector<Person> listOfCustomers;

  vector<Worker> workersAttendance;
  vector<Librarian> librariansAttendance;

  Library();

public:
  // getter for instance
  static Library *getInstance();

  // methods for books management
  void addBook(Comic comic, Novel novel, int type);
  void removeBook(const string &title, int choice);
  void editBook(string &title, int choice);
  void checkAvailability(const string &title, int choice);
  void displayComics();
  void displayNovels();

  // other methods for books
  void readComics();
  void writeComics();
  void readNovels();
  void writeNovels();

  // methods to issue and return books
  void issueABook(const string &isbn, int choice);
  void returnABook(const string &isbn, int choice);

  // methods for employees management
  void addEmployee(Person *other);
  void removeEmployee(const string &ID);
  void editEmployee(string &ID);
  void displayEmployees();
  bool checkExistence(const string &id);

  // other methods for Employees
  void readEmployees();
  void writeEmployees();

  void readLibrariansAttendance();
  void readWorkersAttendance();

  // attendance method
  void AttendanceMarking(const string &id, const string &date, int choice);
  void displayAttendanceHistory();
  void clearListOfEmployees();

  // methods for customers
  bool checkID(const string &id);
  void signUP(Person &person);
  void login(Person &person);

  void getABook();
  void returnABook();

  // json for customers
  void readCustomers();
  void writeCustomers();

  ~Library();
};
#endif