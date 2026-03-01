#include "Library.h"
#include <fstream>
#include <string>

string comicFileName = "JSON_FILES/comics.json";
string novelFileName = "JSON_FILES/novels.json";
string employeesFileName = "JSON_FILES/employees.json";
string librariansAttendanceFileName = "JSON_FILES/librariansAttendance.txt";
string workersAttendanceFileName = "JSON_FILES/workersAttendance.txt";
string customersFileName = "JSON_FILES/customers.json";

Library *Library::instance = nullptr;

// default constructor
Library::Library() {}

// getter for instance
Library *Library::getInstance() {
  if (!instance)
    instance = new Library();
  return instance;
}

// read Comics Data Method
void Library::readComics() {
  comics.clear();
  json j;
  ifstream in(comicFileName);
  if (!in.is_open()) {
    cout << "Error opening " << comicFileName << endl;
    return;
  } else {
    in >> j;

    for (auto i : j) {
      comics.push_back(Comic::readComicFromJSON(i));
    }
  }
  in.close();
}

// write Comics Data Method
void Library::writeComics() {
  json j = json::array();
  ofstream out(comicFileName);
  if (!out.is_open()) {
    cout << "Error opening " << comicFileName << endl;
  } else {
    for (auto &i : comics) {
      j.push_back(i.getJSONForComics());
    }
    out << j.dump(3);
  }

  out.close();
}

// read novels Data Method
void Library::readNovels() {
  json j;
  ifstream in(novelFileName);
  if (!in.is_open()) {
    cout << "Error opening " << novelFileName << endl;
    return;
  } else {
    in >> j;

    for (auto i : j) {
      novels.push_back(Novel::readNovelFromJSON(i));
    }
  }
  in.close();
}

// write Comics Data Method
void Library::writeNovels() {
  json j = json::array();
  ofstream out(novelFileName);
  if (!out.is_open()) {
    cout << "Error opening " << novelFileName << endl;
  } else {
    for (auto &i : novels) {
      j.push_back(i.getJSONForNovels());
    }
    out << j.dump(3);
  }

  out.close();
}

// add book method
void Library::addBook(Comic comic, Novel novel, int type) {
  if (type == 1) {
    readComics();
    comics.push_back(comic);
    writeComics();
    cout << "Comic added......" << endl;
  } else if (type == 2) {
    readNovels();
    novels.push_back(novel);
    writeNovels();
    cout << "Novel added......" << endl;
  }
}

// remove book Method
void Library::removeBook(const string &title, int choice) {
  bool exists = false;
  if (choice == 1) {
    readComics();
    for (auto it = comics.begin(); it != comics.end(); it += 1) {
      if ((*it).getBookTitle() == title) {
        exists = true;
        cout << "Comic Found..." << endl;
        comics.erase(it); // Erasing the element using the iterator
        writeComics();
        cout << "Comic Removed............" << endl;
        break;
      }
    }

    if (!exists) {
      cout << "No comic found..." << endl;
      return;
    }
  } else if (choice == 2) {
    for (auto it = novels.begin(); it != novels.end(); ++it) {
      if ((*it).getBookTitle() == title) {
        exists = true;
        cout << "Novel found.." << endl;
        novels.erase(it); // Erasing the element using the iterator
        writeNovels();
        cout << "Novel Removed............" << endl;
        break;
      }
    }
    if (!exists) {
      cout << "No Novel found..." << endl;
      return;
    }
  } else {
    cout << "Invalid Input. " << endl;
    cout << "Returning...." << endl;
    return;
  }
}

// edit book method
void Library::editBook(string &title, int choice) {
  string newTitle;
  string newAuthor;
  string newISBN;
  float newPrice;
  bool exists = false;
  if (choice == 1) {
    readComics();
    for (auto &i : comics) {
      if (i.getBookTitle() == title) {
        exists = true;
        cin.ignore();
        cout << "Comic found.." << endl;
        cout << "  Enter new Title: " << endl;
        getline(cin, newTitle);
        cout << "  Enter new Author: " << endl;
        getline(cin, newAuthor);
        cout << "  Enter new ISBN: " << endl;
        getline(cin, newISBN);
        cout << "  Enter new Price:" << endl;
        cin >> newPrice;
        cout << "Is Book Available?? (y/n)" << endl;
        char choose;
        cin >> choose;
        if (choose == 'y') {
          i.setBookAvailability(true);
        } else if (choose == 'n') {
          i.setBookAvailability(false);
        }
        i.setBookTitle(newTitle);
        i.setBookAuthor(newAuthor);
        i.setBookISBN(newISBN);
        i.setBookPrice(newPrice);
        writeComics();
        cout << "Comic edited.." << endl;
        break;
      }
    }
    if (!exists) {
      cout << "No comic found..." << endl;
      return;
    }
  } else if (choice == 2) {
    readNovels();
    for (auto &i : novels) {
      if (i.getBookTitle() == title) {
        exists = true;
        cin.ignore();
        cout << "Novel found.." << endl;
        cout << "  Enter new Title: " << endl;
        getline(cin, newTitle);
        cout << "  Enter new Author: " << endl;
        getline(cin, newAuthor);
        cout << "  Enter new ISBN: " << endl;
        getline(cin, newISBN);
        cout << "  Enter new Price:" << endl;
        cin >> newPrice;
        cout << "Is Book Available?? (y/n)" << endl;
        char choose;
        cin >> choose;
        if (choose == 'y') {
          i.setBookAvailability(true);
        } else if (choose == 'n') {
          i.setBookAvailability(false);
        }
        i.setBookTitle(newTitle);
        i.setBookAuthor(newAuthor);
        i.setBookISBN(newISBN);
        i.setBookPrice(newPrice);
        writeComics();
        cout << "Novel edited.." << endl;
        break;
      }
    }
    if (!exists) {
      cout << "No Novel found..." << endl;
      return;
    }
  } else {
    cout << "Invalid Input. " << endl;
    cout << "Returning...." << endl;
    return;
  }
}

// book availability method
void Library::checkAvailability(const string &bookTitle, int choice) {
  bool exists = false;
  if (choice == 1) {
    readComics();
    for (auto &i : comics) {
      if (i.getBookTitle() == bookTitle) {
        exists = true;
        cout << "Comic found.." << endl;
        cout << "It's Available.." << endl;
        break;
      }
    }
    if (!exists) {
      cout << "No comic found..." << endl;
      return;
    }
  } else if (choice == 2) {
    readNovels();
    for (auto &i : novels) {
      if (i.getBookTitle() == bookTitle) {
        exists = true;
        cout << "Novel found.." << endl;
        cout << "It's Available.." << endl;
        break;
      }
    }
    if (!exists) {
      cout << "No Novel found..." << endl;
      return;
    }
  } else {
    cout << "Invalid Input. " << endl;
    cout << "Returning...." << endl;
    return;
  }
}

// display comics method
void Library::displayComics() {
  readComics();
  for (auto &i : comics) {
    cout << "--------------------------------------" << endl;
    cout << "\033[1;33m";
    cout << "TITLE: " << endl;
    cout << ' ' << i.getBookTitle() << endl;
    cout << "AUTHOR:  " << endl;
    cout << ' ' << i.getBookAuthor() << endl;
    cout << "ISBN:  " << endl;
    cout << ' ' << i.getBookISBN() << endl;
    cout << "GENRE:   " << endl;
    cout << ' ' << i.getComicGenre() << endl;
    cout << "PRICE:   " << endl;
    cout << ' ' << i.getBookPrice() << endl;
    cout << "AVAILABILITY:  " << endl;
    cout << ' ' << (i.getBookAvailability() ? "YES" : "NO") << endl;
    cout << "\033[0m ";
    cout << "--------------------------------------" << endl;
  }
}

// display novels method
void Library::displayNovels() {
  readNovels();
  for (auto &i : novels) {
    cout << "--------------------------------------" << endl;
    cout << "\033[1;33m";
    cout << "TITLE: " << endl;
    cout << ' ' << i.getBookTitle() << endl;
    cout << "AUTHOR:   " << endl;
    cout << ' ' << i.getBookAuthor() << endl;
    cout << "ISBN:  " << endl;
    cout << ' ' << i.getBookISBN() << endl;
    cout << "SUBJECT:   " << endl;
    cout << ' ' << i.getNovelSubject() << endl;
    cout << "AVAILABILITY:  " << endl;
    cout << ' ' << (i.getBookAvailability() ? "YES" : "NO") << endl;
    cout << "\033[0m";
    cout << "--------------------------------------" << endl;
  }
}

/////////////////////////////////////////////Employee
/// Section///////////////////////////////////////////////

// read employees

void Library::readEmployees() {
  listOfEmployees.clear();
  json j;
  ifstream in(employeesFileName);
  if (!in.is_open()) {
    cout << "Error opening " << employeesFileName << endl;
    return;
  } else {
    in >> j;

    for (auto i : j) {
      listOfEmployees.push_back(Person::readEmployeesFromJSON(i));
    }
  }
  in.close();
}

// write employees
void Library::writeEmployees() {
  json j = json::array();
  ofstream out(employeesFileName);
  if (!out.is_open()) {
    cout << "Error opening " << employeesFileName << endl;
  } else {
    for (auto i : listOfEmployees) {
      j.push_back(i->getJSONForEmployees());
    }
    out << j.dump(3);
  }

  out.close();
}

// add Employee method
void Library::addEmployee(Person *other) {
  readEmployees();
  if (!checkExistence(other->getPersonId())) {
    listOfEmployees.push_back(other);
    writeEmployees();
  } else {
    cout << "Employee with id " << other->getPersonId() << " already exists.."
         << endl;
  }
}
// remove employee method

void Library::removeEmployee(const string &ID) {
  readEmployees();
  bool exists = false;

  for (auto it = listOfEmployees.begin(); it != listOfEmployees.end();
       it += 1) {

    if ((*it)->getPersonId() == ID) {
      exists = true;
      cout << "Employee Found..." << endl;
      listOfEmployees.erase(it); // Erasing the element using the iterator
      writeEmployees();
      cout << "Employee Removed............" << endl;
      break;
    }
  }

  if (!exists) {
    cout << "No Employee found with id " << ID << endl;
    return;
  }
}

// edit Employee method
void Library::editEmployee(string &ID) {
  readEmployees();
  string newName;
  string newID;
  bool exists;
  for (auto &i : listOfEmployees) {
    if (i->getPersonId() == ID) {
      exists = true;
      cin.ignore();
      cout << i->getPersonRole() << " found.." << endl;
      cout << "  Enter new Name: " << endl;
      getline(cin, newName);
      cout << "  Enter new ID: " << endl;
      getline(cin, newID);
      i->setPersonName(newName);
      i->setPersonId(newID);
      writeEmployees();
      cout << i->getPersonRole() << " edited.." << endl;
      break;
    }
  }
  if (!exists) {
    cout << "No Librarian found..." << endl;
    return;
  }
}

// display Employees

void Library::displayEmployees() {
  readEmployees();
  for (auto &i : listOfEmployees) {
    cout << "-----------------------------------------" << endl;
    cout << "    Name:" << endl;
    cout << i->getPersonName() << endl;
    cout << "    Role: " << endl;
    cout << i->getPersonRole() << endl;
    cout << "    ID:" << endl;
    cout << i->getPersonId() << endl;
  }
}

void Library::readWorkersAttendance() {
  workersAttendance.clear();
  ifstream in(workersAttendanceFileName);
  if (!in.is_open()) {
    cout << "Error opening " << workersAttendanceFileName << endl;
  } else {
    string lines;
    while (getline(in, lines)) {
      stringstream ss(lines);
      string id, date;
      ss >> id >> date;
      workersAttendance.emplace_back(id, date);
    }
    in.close();
  }
}

void Library::readLibrariansAttendance() {
  librariansAttendance.clear();
  ifstream in(librariansAttendanceFileName);
  if (!in.is_open()) {
    cout << "Error opening " << librariansAttendanceFileName << endl;
  } else {
    string lines;
    while (getline(in, lines)) {
      stringstream ss(lines);
      string id, date;
      ss >> id >> date;
      librariansAttendance.emplace_back(id, date);
    }
    in.close();
  }
}

// attendance method
void Library::AttendanceMarking(const string &id, const string &date,
                                int choice) {
  bool idExists = false;
  if (choice == 1) {
    readEmployees();
    for (int i = 0; i < listOfEmployees.size(); i += 1) {
      if (listOfEmployees[i]->getPersonId() == id &&
          listOfEmployees[i]->getPersonRole() == "Librarian") {
        idExists = true;
        cout << "ID FOUND" << endl;
        break; // Exit the loop once the ID is found
      }
    }
    if (idExists) {
      readLibrariansAttendance();
      if (librariansAttendance.empty()) {
        ofstream out(librariansAttendanceFileName);
        if (!out.is_open()) {
          cout << "Can't open " << librariansAttendanceFileName << endl;
        } else {
          out << id << ' ' << date << ' ' << 1 << endl;
          cout << "Attendance marked." << endl;
        }
        out.close();
      }
      // Check if attendance is already marked for the given ID and date
      bool attendanceMarked = false;
      for (auto &record : librariansAttendance) {
        if (record.getPersonId() == id && record.getDate() == date) {
          attendanceMarked = true;
          cout << "Employee with ID " << id
               << " has already marked the attendance." << endl;
          break;
        }
      }
      // If attendance is not already marked, add the new attendance record
      if (!attendanceMarked) {
        ofstream out(librariansAttendanceFileName, ios::app);
        if (!out.is_open()) {
          cout << "Can't open " << librariansAttendanceFileName << endl;
        } else {
          out << id << ' ' << date << ' ' << 1 << endl;
          cout << "Attendance marked." << endl;
        }
        out.close();
      }
    } else {
      cout << "Librarians with ID " << id << " not found." << endl;
    }
  } else if (choice == 2) {
    readEmployees();
    for (int i = 0; i < listOfEmployees.size(); i += 1) {
      if (listOfEmployees[i]->getPersonId() == id &&
          listOfEmployees[i]->getPersonRole() == "Worker") {
        idExists = true;
        cout << "ID FOUND" << endl;
        break; // Exit the loop once the ID is found
      }
    }
    if (idExists) {
      readWorkersAttendance();
      if (workersAttendance.empty()) {
        ofstream out(workersAttendanceFileName);
        if (!out.is_open()) {
          cout << "Can't open " << workersAttendanceFileName << endl;
        } else {
          out << id << ' ' << date << ' ' << 1 << endl;
          cout << "Attendance marked." << endl;
        }
        out.close();
      }
      // Check if attendance is already marked for the given ID and date
      bool attendanceMarked = false;
      for (auto &record : workersAttendance) {
        if (record.getPersonId() == id && record.getDate() == date) {
          attendanceMarked = true;
          cout << "Employee with ID " << id
               << " has already marked the attendance." << endl;
          break;
        }
      }
      // If attendance is not already marked, add the new attendance record
      if (!attendanceMarked) {
        ofstream out(workersAttendanceFileName, ios::app);
        if (!out.is_open()) {
          cout << "Can't open " << workersAttendanceFileName << endl;
        } else {
          out << id << ' ' << date << ' ' << 1 << endl;
          cout << "Attendance marked." << endl;
        }
        out.close();
      }
    } else {
      cout << "Worker with ID " << id << " not found." << endl;
    }
  } else {
    cout << "Invalid Choice....." << endl;
    return;
  }
}

void Library::displayAttendanceHistory() {
  int choice = 0;
  cout << endl;
  cout << "0.Exit.." << endl;
  cout << "1.Librarians Attendance." << endl;
  cout << "2.Workers Attendance." << endl;
  cin >> choice;
  if (choice == 0) {
    return;
  } else if (choice == 1) {

    readLibrariansAttendance();
    for (auto &i : librariansAttendance) {
      cout << "------------------------------------" << endl;
      cout << "      NAME: " << endl;
      cout << i.getPersonName() << endl;
      cout << "      ID: " << endl;
      cout << i.getPersonId() << endl;
      cout << "      ROLE: " << endl;
      cout << i.getPersonRole() << endl;
      cout << "     DATE: " << endl;
      cout << i.getDate() << endl;
    }
  } else if (choice == 2) {
    readWorkersAttendance();
    for (auto &i : workersAttendance) {
      cout << "------------------------------------" << endl;
      cout << "      NAME: " << endl;
      cout << i.getPersonName() << endl;
      cout << "      ID: " << endl;
      cout << i.getPersonId() << endl;
      cout << "      ROLE: " << endl;
      cout << i.getPersonRole() << endl;
      cout << "     DATE: " << endl;
      cout << i.getDate() << endl;
    }
  } else if (cin.fail()) {
    cout << "Invalid Choice....." << endl;
    return;
  } else {
    cout << "Invalid Choice....." << endl;
    return;
  }
}

bool Library::checkExistence(const string &id) {
  for (auto i : listOfEmployees) {
    if (i->getPersonId() == id) {
      return true;
    }
  }
  return false;
}

void Library::clearListOfEmployees() {
  // Deleting dynamically allocated employees
  for (auto &employeePtr : listOfEmployees) {
    delete employeePtr;
  }
}

Library::~Library() { clearListOfEmployees(); }

// methods to issue and return books
void Library::returnABook(const string &isbn, int choice) {
  if (choice == 1) {
    readComics();
    for (auto i : comics) {
      if (i.getBookISBN() == isbn) {
        if (i.getIsBookIssued()) {
          i.returnBook();
          cout << "Comic Returned..." << endl;
          break;
        } else {
          cout << "Book is not Issued and can't be returned... " << endl;
          break;
        }

      } else {
        cout << "No book to Return.." << endl;
        break;
      }
    }
    writeComics();
  } else if (choice == 2) {
    readNovels();

    for (auto i : novels) {
      if (i.getBookISBN() == isbn) {
        if (i.getIsBookIssued()) {
          i.returnBook();
          cout << "Novel Returned..." << endl;
          break;
        } else {
          cout << "Book is not Issued and can't be returned... " << endl;
          break;
        }

      } else {
        cout << "No book to Return.." << endl;
        break;
      }
    }
    writeNovels();
  }
}

void Library::issueABook(const string &isbn, int choice) {
  if (choice == 1) {
    readComics();
    for (auto i : comics) {
      if (i.getBookAvailability()) {
        if (i.getBookISBN() == isbn) {
          i.issueBook();
          cout << "Comic Issued..." << endl;
          break;
        } else {
          cout << "No Book to Issue..." << endl;
          break;
        }
      } else {
        cout << "Book isn't available and can't be Issued.." << endl;
        break;
      }
    }
    writeComics();
  } else if (choice == 2) {
    readNovels();
    for (auto i : novels) {
      if (i.getBookAvailability()) {
        if (i.getBookISBN() == isbn) {
          i.issueBook();
          cout << "Novel Issued..." << endl;
          break;
        } else {
          cout << "No Book to Issue..." << endl;
          break;
        }
      } else {
        cout << "Book isn't available and can't be Issued.." << endl;
        break;
      }
    }
    writeNovels();
  }
}

////////   customers

void Library::readCustomers() {
  listOfCustomers.clear();
  json j;
  ifstream in(customersFileName);
  if (!in.is_open()) {
    cerr << "Error opening " << customersFileName << endl;
  } else {
    in >> j;
    for (auto i : j) {
      listOfCustomers.push_back(Person::readCustomersFromJSON(i));
    }
  }
  in.close();
}

void Library::writeCustomers() {
  json j;
  for (auto i : listOfCustomers) {
    j.push_back(i.getJSONForCustomers());
  }
  ofstream out(customersFileName);
  if (!out.is_open()) {
    cerr << "Error opening " << customersFileName << endl;
  } else {
    out << j;
  }
  out.close();
}

bool Library::checkID(const string &id) {
  readCustomers();
  for (auto &i : listOfCustomers) {
    if (i.getPersonId() == id) {
      return true;
    }
  }
  return false;
}

void Library::signUP(Person &person) {
  if (!checkID(person.getPersonId())) {
    listOfCustomers.push_back(person);
    writeCustomers();
    cout << " Sign up Successful.." << endl;
    writeCustomers();
    cout << "\n";
    cout << "Person Details:" << endl;
    person.displayDetails();
  } else {
    cout << "ID already exists..." << endl;
    cout << "Login please " << endl;
    return;
  }
}

void Library::login(Person &person) {
  if (checkID(person.getPersonId())) {
    cout << "Login Successful.." << endl;
    cout << "-----------------------" << endl;
    int choice = 0;

    cout << "0.Exit" << endl;
    cout << "1.Get A Book." << endl;
    cout << "2.Return A Book." << endl;
    cin >> choice;
    if (choice == 0) {
      return;
    } else if (choice == 1) {
      getABook();
    } else if (choice == 2) {
      returnABook();
    } else if (cin.fail()) {
      cout << "Invalid choice." << endl;
      return;
    } else {
      cout << "Invalid choice." << endl;
      return;
    }
  } else {
    cout << "ID doesn't exist..." << endl;
    cout << "Sign up please " << endl;
    return;
  }
}

void Library::getABook() {
  string isbn;
  int type = 0;
  cout << "1.Comics" << endl;
  cout << "2.Novels" << endl;
  cin >> type;
  if (type == 1) {
    displayComics();
    cout << "Enter the ISBN of the book you want to get: ";

    getline(cin, isbn);
    for (auto i : comics) {
      if (i.getBookISBN() == isbn) {
        issueABook(isbn, 1);
        break;
      }
    }
  }

  if (type == 2) {
    displayNovels();
    cout << "Enter the ISBN of the book you want to get: ";
    getline(cin, isbn);
    for (auto i : novels) {
      if (i.getBookISBN() == isbn) {
        issueABook(isbn, 2);
        break;
      }
    }
  }
  if (cin.fail()) {
    cout << "Invalid choice." << endl;
    return;
  } else {
    cout << "Invalid choice." << endl;
    return;
  }
}
void Library::returnABook() {
  string isbn;
  int type = 0;
  cout << "1.Comics" << endl;
  cout << "2.Novels" << endl;
  cin >> type;
  if (type == 1) {
    displayComics();
    cout << "Enter the ISBN of the book you want to return: ";
    getline(cin, isbn);
    for (auto i : comics) {
      if (i.getBookISBN() == isbn) {
        returnABook(isbn, 1);
        break;
      }
    }
  } else if (type == 2) {
    displayNovels();
    cout << "Enter the ISBN of the book you want to return: ";
    getline(cin, isbn);
    for (auto i : novels) {
      if (i.getBookISBN() == isbn) {
        returnABook(isbn, 2);
        break;
      }
    }
  } else if (cin.fail()) {
    cout << "Invalid choice." << endl;
    return;
  } else {
    cout << "Invalid choice." << endl;
    return;
  }
}