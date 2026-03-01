#include "Menu.h"
#include "User.h"
#include <iostream>

using namespace std;

int main() {
  int custom = 0;

  cout << endl;
  cout << "\033[1;36m";

  cout << "---WELCOME TO LMS---" << endl;

  cout << "\033[0m" << endl;

  do {
    cout << "\n";
    cout << "0.EXIT." << endl;
    cout << "1.MANAGEMENT END" << endl;
    cout << "2.USER END" << endl;
    while (!(cin >> custom)) {
      clearInputBuffer();
    }
    if (custom == 1) {
      menu();
    } else if (custom == 2) {
      userMenu();
    }
  } while (true);
}
