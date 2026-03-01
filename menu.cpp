#include "Menu.h"

void menu() {
  int choice = 0;
  do {
    cout << "\033[1;34m";
    cout << "\n";
    cout << "0.Exit. " << endl;
    cout << "1.Book Section." << endl;
    cout << "2.Employee Section / Mark Attendance." << endl;
    cout << "3.Events." << endl;
    cout << "Enter your choice:";

    while (!(cin >> choice)) {
      clearInputBuffer(); // clear the buffer
    }
    if (choice == 0) {
      cout << "BYE_BYE" << endl;
      return;
    } else if (choice == 1) {
      bookSection();
    } else if (choice == 2) {
      employeeSection();
    } else if (choice == 3) {
      eventMenu();
    } else {
      cout << "Enter valid choice: " << endl;
    }

  } while (true);
}