#include "User.h"
#include "Customers.h"
#include "Employee.h"
#include "menu.h"

void userMenu() {

  int use = 0;
  do {
    cout << "0.Exit." << endl;
    cout << "1.Signup." << endl;
    cout << "2.Login." << endl;
    cout << "3.Get a Book." << endl;
    cout << "4.Return a Book." << endl;
    while (!(cin >> use)) {
      clearInputBuffer();
    }
    if (use == 1) {
      cout
          << "----------------------------(SIGN-UP)----------------------------"
          << "\n";
      Person customers = Customers();
      cin >> customers;

      // call sign-up function here
    } else if (use == 2) {
      Person customers = Customers();
      cin >> customers;
      // call login function here
    } else if (use == 3) {
      cout << "------------------------(GET A BOOK)------------------------"
           << "\n";
    } else if (use == 4) {
      cout << "----------------------------(RETURN-BOOK)-----------------------"
              "-----"
           << "\n";
    }

  } while (true);
}