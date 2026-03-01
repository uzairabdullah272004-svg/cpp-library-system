# Development Guide - Library Management System

## Table of Contents
1. [Coding Standards](#coding-standards)
2. [File Organization](#file-organization)
3. [Class Design Principles](#class-design-principles)
4. [Build System](#build-system)
5. [Testing Guidelines](#testing-guidelines)
6. [Contributing](#contributing)
7. [Common Patterns](#common-patterns)

---

## Coding Standards

### Naming Conventions

#### Classes
- Use PascalCase for class names
- Examples: `Book`, `Library`, `EventManagement`

```cpp
class LibraryManager { }  // ✓ Good
class library_manager { }  // ✗ Bad
```

#### Variables
- Use camelCase for variables
- Use descriptive names

```cpp
string bookTitle;           // ✓ Good
vector<Novel> novels;       // ✓ Good
string t;                   // ✗ Bad (not descriptive)
```

#### Constants
- Use UPPER_SNAKE_CASE for constants

```cpp
const int MAX_BOOKS = 1000;
const string DEFAULT_GENRE = "General";
```

#### Functions
- Use camelCase for function names
- Use verb-noun combinations

```cpp
void addBook();             // ✓ Good
void checkAvailability();   // ✓ Good
void book();                // ✗ Bad (not descriptive)
```

#### File Names
- Match class names for header/source pairs
- Use PascalCase for class files
- Examples: `Book.h`, `Book.cpp`

---

### Code Formatting

#### Indentation
- Use 2 or 4 spaces consistently (project uses varied spacing)
- No tabs

#### Braces
```cpp
// Current project style
void function() {
  // code here
}

// Conditional statements
if (condition) {
  // code
} else {
  // code
}
```

#### Line Length
- Keep lines under 80-100 characters where possible
- Break long lines logically

```cpp
// Break long function calls
Library::getInstance()->AttendanceMarking(
  employeeId, 
  currentDate, 
  employeeType
);
```

---

### Comments

#### Header Comments
```cpp
/**
 * @file Library.h
 * @brief Main library management class (Singleton)
 * @author Your Name
 * @date Date
 */
```

#### Class Comments
```cpp
/**
 * @class Book
 * @brief Base class for all book types in the library
 * 
 * Provides common functionality for book management including
 * title, ISBN, author, price, and availability tracking.
 */
class Book {
  // ...
};
```

#### Function Comments
```cpp
/**
 * @brief Adds a new book to the library collection
 * @param comic Comic object (if type == 1)
 * @param novel Novel object (if type == 2)
 * @param type 1 for Comic, 2 for Novel
 */
void addBook(Comic comic, Novel novel, int type);
```

#### Inline Comments
```cpp
// Calculate total price with tax
float totalPrice = price * 1.15;

// Check if book is available before issuing
if (book.getBookAvailability()) {
  // Issue book logic
}
```

---

## File Organization

### Header Files (.h)

#### Include Guards
Always use include guards:

```cpp
#ifndef BOOK_H
#define BOOK_H

// Header content

#endif // BOOK_H
```

Or use `#pragma once`:

```cpp
#pragma once

// Header content
```

#### Header Structure
```cpp
#pragma once

// System includes
#include <iostream>
#include <vector>

// External library includes
#include "nlohmann/json.hpp"

// Project includes
#include "Book.h"

// Namespace declarations
using namespace std;
using json = nlohmann::json;

// Class declaration
class Comic : public Book {
private:
  // Private members
  
protected:
  // Protected members
  
public:
  // Public interface
};
```

---

### Source Files (.cpp)

#### Source Structure
```cpp
// Include corresponding header first
#include "Comic.h"

// System includes
#include <iostream>
#include <sstream>

// Namespace usage
using namespace std;

// Constructor implementations
Comic::Comic() {
  // Implementation
}

// Method implementations
string Comic::getComicGenre() {
  return comicGenre;
}
```

---

## Class Design Principles

### Inheritance Hierarchy

```
Base Classes (Abstract/Generic)
    ↓
Derived Classes (Specific)
```

Example:
```cpp
// Base class
class Person {
protected:
  string name;
  string id;
  
public:
  virtual void displayDetails() = 0;  // Pure virtual
};

// Derived class
class Librarian : public Person {
public:
  void displayDetails() override {
    // Specific implementation
  }
};
```

---

### Encapsulation

```cpp
class Book {
private:
  // Private data members
  string bookTitle;
  string bookISBN;
  float bookPrice;
  
protected:
  // Protected members accessible by derived classes
  bool isBookAvailable;
  
public:
  // Public interface
  string getBookTitle();
  void setBookTitle(string& newTitle);
};
```

---

### Singleton Pattern

```cpp
class Library {
private:
  static Library* instance;
  
  // Private constructor
  Library() { }
  
public:
  // Get singleton instance
  static Library* getInstance() {
    if (instance == nullptr) {
      instance = new Library();
    }
    return instance;
  }
  
  // Delete copy constructor and assignment
  Library(const Library&) = delete;
  Library& operator=(const Library&) = delete;
};

// Initialize static member
Library* Library::instance = nullptr;
```

---

### Template Usage

```cpp
// Generic Event class
template<class T>
class Event {
public:
  T eventTitle;  // Title can be any type
  string eventDescription;
  
  Event(const T& title, const string& desc) 
    : eventTitle(title), eventDescription(desc) { }
};

// Usage
Event<string> bookEvent("Book Fair", "Annual event");
Event<int> event123(123, "Numbered event");
```

---

## Build System

### Makefile Targets

```makefile
# Build and run full application
make run

# Build and run test version
make test

# Clean build artifacts
make clean
```

### Compilation Flags

```makefile
CXX = g++
CXXFLAGS = -std=c++11 -Wall -Wextra

# Additional recommended flags
CXXFLAGS += -pedantic -O2
```

### Adding New Files

When adding new source files:

1. Add to appropriate directory
2. Update Makefile compilation command

```makefile
compRun:
	g++ -std=c++11 main.cpp \
	    Book_Types/*.cpp \
	    Employee_Types/*.cpp \
	    Sections_Files/*.cpp \
	    YourNewDirectory/*.cpp \
	    Library.cpp Book.cpp \
	    -o r.out
```

---

## Testing Guidelines

### Unit Testing Structure

```cpp
// test.cpp
#include <cassert>
#include "Book.h"
#include "Library.h"

void testBookCreation() {
  Book book("Title", "ISBN", "Author", 50.0);
  assert(book.getBookTitle() == "Title");
  assert(book.getBookPrice() == 50.0);
  cout << "testBookCreation passed!" << endl;
}

void testLibrarySingleton() {
  Library* lib1 = Library::getInstance();
  Library* lib2 = Library::getInstance();
  assert(lib1 == lib2);  // Should be same instance
  cout << "testLibrarySingleton passed!" << endl;
}

int main() {
  testBookCreation();
  testLibrarySingleton();
  return 0;
}
```

### Testing Checklist

- ✓ Test constructors with valid data
- ✓ Test edge cases (empty strings, zero prices)
- ✓ Test getters and setters
- ✓ Test file I/O operations
- ✓ Test JSON serialization/deserialization
- ✓ Test singleton instance uniqueness

---

## Contributing

### Adding New Features

#### 1. New Book Type

```cpp
// In Book_Types/Magazine.h
#pragma once
#include "../Book.h"

class Magazine : public Book {
private:
  string issueNumber;
  string publicationDate;
  
public:
  Magazine();
  Magazine(const string& issue, const string& date, 
           const string& title, const string& isbn, 
           const string& author, float price);
  
  // Getters and setters
  string getIssueNumber();
  void setIssueNumber(string& issue);
  
  // JSON methods
  json getJSONForMagazines();
  static Magazine readMagazineFromJSON(json& j);
};
```

Update Library.h:
```cpp
class Library {
  vector<Magazine> magazines;  // Add vector
  
  // Add methods
  void readMagazines();
  void writeMagazines();
  // ... other CRUD methods
};
```

---

#### 2. New Employee Type

```cpp
// In Employee_Types/Manager.h
#pragma once
#include "../Employee.h"

class Manager : public Person {
private:
  string department;
  
public:
  Manager();
  Manager(const string& ID, const string& name, 
          const string& role, const string& dept);
  
  void displayDetails() override;
  json getJSONForManagers();
  static Manager readManagersFromJSON(json& j);
};
```

---

### Code Review Checklist

Before submitting changes:

- [ ] Code compiles without warnings
- [ ] No memory leaks (check with valgrind)
- [ ] Consistent naming conventions
- [ ] Proper error handling
- [ ] Input validation
- [ ] Comments for complex logic
- [ ] Updated documentation
- [ ] JSON methods implemented
- [ ] Tested with sample data

---

## Common Patterns

### Input Validation Pattern

```cpp
void bookSection() {
  int choice;
  cout << "Enter choice: ";
  
  // Validate numeric input
  while (!(cin >> choice)) {
    clearInputBuffer();
    cout << "Invalid input. Enter a number: ";
  }
  
  // Validate range
  if (choice < 0 || choice > 5) {
    cout << "Choice out of range!" << endl;
    return;
  }
  
  // Process valid input
  processChoice(choice);
}
```

---

### JSON Serialization Pattern

```cpp
// Writing to JSON
json Comic::getJSONForComics() {
  json j;
  j["title"] = this->bookTitle;
  j["isbn"] = this->bookISBN;
  j["author"] = this->bookAuthor;
  j["price"] = this->bookPrice;
  j["genre"] = this->comicGenre;
  j["available"] = this->isBookAvailable;
  j["issued"] = this->isBookIssued;
  return j;
}

// Reading from JSON
Comic Comic::readComicFromJSON(json& j) {
  Comic comic;
  comic.setBookTitle(j["title"]);
  comic.setBookISBN(j["isbn"]);
  comic.setBookAuthor(j["author"]);
  comic.setBookPrice(j["price"]);
  comic.setGenre(j["genre"]);
  comic.setBookAvailability(j["available"]);
  comic.setIsBookIssued(j["issued"]);
  return comic;
}
```

---

### File I/O Pattern

```cpp
void Library::writeComics() {
  json j;
  
  // Serialize all comics
  for (auto& comic : comics) {
    j.push_back(comic.getJSONForComics());
  }
  
  // Write to file
  ofstream file("JSON_FILES/comics.json");
  if (file.is_open()) {
    file << j.dump(3);  // Pretty print with 3 spaces
    file.close();
  } else {
    cerr << "Error: Could not open file!" << endl;
  }
}

void Library::readComics() {
  ifstream file("JSON_FILES/comics.json");
  if (file.is_open()) {
    json j;
    file >> j;
    
    comics.clear();
    for (auto& element : j) {
      comics.push_back(Comic::readComicFromJSON(element));
    }
    
    file.close();
  }
}
```

---

### Menu Pattern

```cpp
void menuFunction() {
  int choice;
  
  do {
    // Display options
    cout << "\n=== MENU ===" << endl;
    cout << "0. Exit" << endl;
    cout << "1. Option 1" << endl;
    cout << "2. Option 2" << endl;
    cout << "Enter choice: ";
    
    // Get input
    while (!(cin >> choice)) {
      clearInputBuffer();
    }
    
    // Process choice
    switch (choice) {
      case 0:
        cout << "Exiting..." << endl;
        return;
      case 1:
        handleOption1();
        break;
      case 2:
        handleOption2();
        break;
      default:
        cout << "Invalid choice!" << endl;
    }
    
  } while (choice != 0);
}
```

---

## Debugging Tips

### Common Issues

#### 1. Segmentation Fault
```cpp
// Check for null pointers
Library* lib = Library::getInstance();
if (lib != nullptr) {
  lib->addBook(comic, Novel(), 1);
}

// Check vector bounds
if (index < books.size()) {
  cout << books[index];
}
```

#### 2. JSON Parse Errors
```cpp
// Always validate JSON structure
try {
  json j;
  file >> j;
  
  if (j.contains("title") && j.contains("isbn")) {
    // Process JSON
  }
} catch (json::exception& e) {
  cerr << "JSON error: " << e.what() << endl;
}
```

#### 3. Memory Leaks
```cpp
// Always delete dynamically allocated objects
Person* employee = new Librarian("L1", "John", "Librarian");
Library::getInstance()->addEmployee(employee);

// In destructor
Library::~Library() {
  for (auto employee : listOfEmployees) {
    delete employee;
  }
  listOfEmployees.clear();
}
```

---

## Performance Optimization

### Vector Reserve
```cpp
// Reserve space if you know approximate size
vector<Book> books;
books.reserve(1000);  // Avoid multiple reallocations
```

### Pass by Reference
```cpp
// Pass large objects by reference
void processBook(const Book& book) {  // const reference
  // Read-only operations
}

void modifyBook(Book& book) {  // Non-const reference
  // Modify book
}
```

### Move Semantics (C++11)
```cpp
// Use std::move for transferring ownership
vector<Comic> newComics = std::move(oldComics);
```

---

## Security Considerations

### Input Sanitization
```cpp
// Validate all user inputs
string title;
getline(cin, title);

// Check for empty input
if (title.empty()) {
  cout << "Title cannot be empty!" << endl;
  return;
}

// Check for valid characters
if (title.find_first_not_of(
    "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789 ") 
    != string::npos) {
  cout << "Invalid characters in title!" << endl;
  return;
}
```

### File Access
```cpp
// Always check file operations
ifstream file("data.json");
if (!file.is_open()) {
  cerr << "Error: Cannot open file!" << endl;
  return;
}
```

---

## Version Control

### Git Workflow

```bash
# Create feature branch
git checkout -b feature/new-book-type

# Make changes and commit
git add Book_Types/Magazine.*
git commit -m "Add Magazine book type"

# Push to remote
git push origin feature/new-book-type
```

### Commit Message Format
```
[Type] Brief description

Detailed description if needed

- Change 1
- Change 2
```

Types: `[Feature]`, `[Fix]`, `[Refactor]`, `[Docs]`, `[Test]`

---

## Resources

### C++ References
- [cppreference.com](https://en.cppreference.com/)
- [C++ Core Guidelines](https://isocpp.github.io/CppCoreGuidelines/)

### Libraries
- [nlohmann/json Documentation](https://json.nlohmann.me/)

### Tools
- **Compiler**: g++ (GCC)
- **Build**: Make
- **Debugger**: gdb
- **Memory Check**: valgrind

---

*Last Updated: February 2026*
