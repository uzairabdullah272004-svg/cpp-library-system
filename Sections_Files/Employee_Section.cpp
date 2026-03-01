#include "Employee_Section.h"

int Choice = 0;
string date;
string name;
string role;
string id;

string getCurrentDate() {
  // Get the current time
  std::time_t currentTime = std::time(nullptr);
  // Convert the current time to a string representation of the date
  std::tm *localTime = std::localtime(&currentTime);
  char buffer[80];
  std::strftime(buffer, 80, "%d-%m-%Y", localTime);
  std::string currentDate(buffer);
  return currentDate;
}

void employeeSection() {
  cout << "<-----------------(EMPLOYEE SECTION)----------------->" << "\n";
  int choice = 0;
  cout << "\n";
  cout << "0.Exit." << endl;
  cout << "1.Add Employee." << endl;
  cout << "2.Remove Employee." << endl;
  cout << "3.Edit Employee." << endl;
  cout << "4.Display Employees." << endl;
  cout << "<-----------------(ATTENDANCE SECTION)----------------->" << endl;
  cout << "5.Mark Attendance.." << endl;
  cout << "6.Display Attendance History.." << endl;
  cout << "Enter your choice:";
  cin >> choice;
  if (choice == 0) {

    cout << "Returning to the menu" << endl;
    return;
  } else if (choice == 1) {

    cout << "-----------------ADD EMPLOYEE SECTION-----------------" << endl;
    cout << endl;
    cout << "0.Exit" << endl;
    cout << "1.Add Librarian." << endl;
    cout << "2.Add Worker." << endl;
    if (choice == 0) {
      return;
    } else if (choice == 1) {
      Librarian *l = new Librarian();
      cin >> *l;
      Library::getInstance()->addEmployee(l);
    } else if (choice == 2) {
      Worker *w = new Worker();
      cin >> *w;
      Library::getInstance()->addEmployee(w);
    }

  } else if (choice == 2) {

    cout << "-----------------(REMOVE EMPLOYEE SECTION)-----------------"
         << endl;
    cout << "0.Exit" << endl;
    cout << "1.Continue." << endl;
    cin >> Choice;
    if (Choice == 0) {
      return;
    } else if (Choice == 1) {
      cin.ignore();
      cout << "Enter the id of Employee to find and remove it:" << endl;
      cout << "\033[1;33m---->Kindly follow naming conventions:" << endl;
      cout << " L1,L2,L3 or W1,W2,W3.......\033[0m" << endl;
      getline(cin, id);
      Library::getInstance()->removeEmployee(id);
    } else if (cin.fail()) {
      cout << "Invalid Input. " << endl;
      return;
    } else {
      cout << "Invalid Input. " << endl;
      return;
    }
  } else if (choice == 3) {
    cout << "-----------------(EDIT EMPLOYEE SECTION)-----------------" << endl;
    cout << "0.Exit" << endl;
    cout << "1.Continue." << endl;
    cin >> Choice;
    if (Choice == 0) {
      return;
    } else if (Choice == 1) {
      cin.ignore();
      cout << "Enter the id of Employee to find and edit it:" << endl;
      cout << "\033[1;33m---->Kindly follow naming conventions:" << endl;
      cout << " L1,L2,L3 or W1,W2,W3.......\033[0m" << endl;
      getline(cin, id);
      Library::getInstance()->editEmployee(id);
    } else if (cin.fail()) {
      cout << "Invalid Input. " << endl;
      return;
    } else {
      cout << "Invalid Input. " << endl;
      return;
    }
  } else if (choice == 4) {

    Library::getInstance()->displayEmployees();

  } else if (choice == 5) {
    cout << "-----------------(ATTENDANCE SECTION)-----------------" << endl;
    cout << "0.Exit " << endl;
    cout << "1.Librarian Section." << endl;
    cout << "2.Worker Section." << endl;
    cin >> Choice;
    if (Choice == 0) {
      return;
    } else if (Choice == 1) {
      cin.ignore();
      cout << "Enter your Librarian ID for Attendance. " << endl;
      getline(cin, id);
      cout << "Enter today's Date:  (DD-MM-YYYY) format " << endl;
      getline(cin, date);
      Library::getInstance()->AttendanceMarking(id, date, choice);
    } else if (Choice == 2) {
      // calling function for workers attendance
      cin.ignore();
      cout << "Enter your worker ID for Attendance. " << endl;
      getline(cin, id);
      cout << "Enter today's Date:  (DD-MM-YYYY) format " << endl;
      getline(cin, date);
      Library::getInstance()->AttendanceMarking(id, date, choice);
    } else if (cin.fail()) {
      cout << "Invalid Choice..." << endl;
      cout << "Returning to the menu" << endl;
      return;
    } else {
      cout << "Invalid Choice..." << endl;
      cout << "Returning to the menu" << endl;
      return;
    }
  } else if (choice == 6) {
    Library::getInstance()->displayAttendanceHistory();
  } else if (cin.fail()) {
    cout << "Invalid Choice..." << endl;
    cout << "Returning to the menu" << endl;
    return;
  } else {
    cout << "Invalid Choice..." << endl;
    cout << "Returning to the menu" << endl;
    return;
  }
}