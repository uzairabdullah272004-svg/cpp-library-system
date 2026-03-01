# Project Structure & Architecture

## Overview

This document provides a detailed breakdown of the Library Management System's architecture, file organization, and component interactions.

---

## System Architecture

### High-Level Architecture

```
┌─────────────────────────────────────────────────────────┐
│                    User Interface                       │
│  ┌─────────────────────┐   ┌─────────────────────┐    │
│  │  Management Menu    │   │    User Menu         │    │
│  │  (Library Staff)    │   │    (Customers)       │    │
│  └─────────────────────┘   └─────────────────────┘    │
└───────────────────┬─────────────────┬───────────────────┘
                    │                 │
        ┌───────────▼─────────────────▼───────────┐
        │         Library Manager (Singleton)      │
        │                                          │
        │  ┌──────────────────────────────────┐  │
        │  │    Books   │   Employees  │Events│  │
        │  └──────────────────────────────────┘  │
        └───────────────────┬─────────────────────┘
                            │
        ┌───────────────────▼─────────────────────┐
        │          Data Persistence Layer         │
        │   ┌─────────────────────────────────┐  │
        │   │  JSON Files  │  Text Files      │  │
        │   └─────────────────────────────────┘  │
        └─────────────────────────────────────────┘
```

---

## Component Breakdown

### 1. Entry Point

**File**: [main.cpp](P1/main.cpp)

```cpp
Main Application
    ├── Welcome Screen
    ├── Main Menu Loop
    │   ├── Option 0: Exit
    │   ├── Option 1: Management Interface
    │   └── Option 2: User Interface
    └── Input Validation
```

**Responsibilities**:
- Application initialization
- Main menu presentation
- User type selection (Management/User)
- Application termination

---

### 2. Menu System

#### Management Menu

**Files**: [menu.cpp](P1/menu.cpp), [menu.h](P1/menu.h)

```cpp
Management Menu
    ├── Book Section
    ├── Employee Section
    └── Events Section
```

**Functions**:
- `void menu()` - Main management interface
- `void clearInputBuffer()` - Input validation utility

---

#### User Menu

**Files**: [User.cpp](P1/User.cpp), [User.h](P1/User.h)

```cpp
User Menu
    ├── Signup
    ├── Login
    ├── Get a Book
    └── Return a Book
```

**Functions**:
- `void userMenu()` - Customer interface

---

### 3. Core Library Management

**Files**: [Library.cpp](P1/Library.cpp), [Library.h](P1/Library.h)

#### Class Structure

```cpp
class Library {
  // Singleton Pattern
  static Library* instance;
  
  // Data Collections
  vector<Novel> novels;
  vector<Comic> comics;
  vector<Person*> listOfEmployees;
  vector<Person> listOfCustomers;
  vector<Worker> workersAttendance;
  vector<Librarian> librariansAttendance;
  
  // Private Constructor
  Library();
  
public:
  // Singleton Access
  static Library* getInstance();
  
  // Book Operations (CRUD)
  void addBook(...);
  void removeBook(...);
  void editBook(...);
  void displayBooks();
  void issueABook(...);
  void returnABook(...);
  
  // Employee Operations (CRUD)
  void addEmployee(...);
  void removeEmployee(...);
  void editEmployee(...);
  void displayEmployees();
  void AttendanceMarking(...);
  
  // Customer Operations
  void signUP(...);
  void login(...);
  
  // Persistence
  void readComics();
  void writeComics();
  void readNovels();
  void writeNovels();
  void readEmployees();
  void writeEmployees();
  void readCustomers();
  void writeCustomers();
};
```

**Design Pattern**: **Singleton**
- Ensures single instance of Library
- Global point of access
- Centralized data management

---

### 4. Book Management

#### Base Class

**Files**: [Book.cpp](P1/Book.cpp), [Book.h](P1/Book.h)

```cpp
class Book {
protected:
  string bookTitle;
  string bookISBN;
  string bookAuthor;
  bool isBookIssued;
  bool isBookAvailable;
  float bookPrice;
  
public:
  // Constructors, Getters, Setters
  void issueBook();
  void returnBook();
};
```

**Design Pattern**: **Template Method**
- Base class defines common structure
- Derived classes add specific attributes

---

#### Comic Class

**Files**: [Book_Types/Comic.cpp](P1/Book_Types/Comic.cpp), [Book_Types/Comic.h](P1/Book_Types/Comic.h)

```cpp
class Comic : public Book {
  string comicGenre;
  
public:
  Comic();
  string getComicGenre();
  void setGenre(string& newGenre);
  
  // JSON Serialization
  json getJSONForComics();
  static Comic readComicFromJSON(json& j);
  
  // Operators
  friend ostream& operator<<(ostream&, Comic&);
  friend istream& operator>>(istream&, Comic&);
};
```

**Additional Attribute**: `genre` (Fantasy, Superhero, etc.)

---

#### Novel Class

**Files**: [Book_Types/Novel.cpp](P1/Book_Types/Novel.cpp), [Book_Types/Novel.h](P1/Book_Types/Novel.h)

```cpp
class Novel : public Book {
  string novelSubject;
  
public:
  Novel();
  string getNovelSubject();
  void setSubject(string& newSubject);
  
  // JSON Serialization
  json getJSONForNovels();
  static Novel readNovelFromJSON(json& j);
  
  // Operators
  friend ostream& operator<<(ostream&, Novel&);
  friend istream& operator>>(istream&, Novel&);
};
```

**Additional Attribute**: `subject` (Fiction, Non-fiction, etc.)

---

### 5. Personnel Management

#### Person Base Class

**Files**: [Employee.cpp](P1/Employee.cpp), [Employee.h](P1/Employee.h)

```cpp
class Person {
protected:
  string name;
  string employeeRole;
  string id;
  string date;
  
public:
  Person();
  
  // Getters & Setters
  string getPersonName();
  string getPersonId();
  string getPersonRole();
  string getDate();
  
  // Virtual Method
  virtual void displayDetails();
  
  // JSON Serialization
  static Person* readEmployeesFromJSON(json& j);
  json getJSONForEmployees();
  static Person readCustomersFromJSON(json& j);
  json getJSONForCustomers();
  
  // Operators
  friend ostream& operator<<(ostream&, Person&);
  friend istream& operator>>(istream&, Person&);
};
```

---

#### Librarian Class

**Files**: [Employee_Types/Librarian.cpp](P1/Employee_Types/Librarian.cpp), [Employee_Types/Librarian.h](P1/Employee_Types/Librarian.h)

```cpp
class Librarian : public Person {
public:
  Librarian();
  Librarian(const string& ID, const string& name, 
            const string& role, const string& ADate);
  
  // Override
  void displayDetails() override;
  
  // JSON
  json getJSONForLibrarians();
  static Librarian readLibrariansFromJSON(json& j);
  
  // Operators
  friend ostream& operator<<(ostream&, Librarian&);
  friend istream& operator>>(istream&, Librarian&);
};
```

**Role**: Senior library staff with full access

---

#### Worker Class

**Files**: [Employee_Types/Worker.cpp](P1/Employee_Types/Worker.cpp), [Employee_Types/Worker.h](P1/Employee_Types/Worker.h)

```cpp
class Worker : public Person {
public:
  Worker();
  Worker(const string& ID, const string& name, 
         const string& role, const string& ADate);
  
  // Override
  void displayDetails() override;
  
  // JSON
  json getJSONForWorkers();
  static Worker readWorkersFromJSON(json& j);
  
  // Operators
  friend ostream& operator<<(ostream&, Worker&);
  friend istream& operator>>(istream&, Worker&);
};
```

**Role**: General library staff

---

#### Customers Class

**Files**: [Customers.cpp](P1/Customers.cpp), [Customers.h](P1/Customers.h)

```cpp
class Customers : public Person {
public:
  Customers();
  Customers(const string& customerId, 
            const string& customerName);
  
  string getCustomerName();
  string getCustomerId();
  
  // Override
  void displayDetails() override;
  
  // Operators
  friend ostream& operator<<(ostream&, Customers&);
  friend istream& operator>>(istream&, Customers&);
};
```

**Role**: Library patrons/borrowers

---

### 6. Event Management

#### Event Class (Template)

**Files**: [Event.h](P1/Event.h)

```cpp
template<class T>
class Event {
public:
  T eventTitle;
  string eventDescription;
  string eventId;
  string eventDate;
  
  Event();
  Event(const T& title, const string& description,
        const string& date, const string& id);
  
  void displayDetails() const;
};
```

**Design Pattern**: **Template Pattern**
- Generic event type
- Flexible title type (string, int, etc.)

---

#### EventManagement Class (Template)

**Files**: [EventManagement.h](P1/EventManagement.h)

```cpp
template<class T>
class EventManagement {
  vector<Event<T>> events;
  
public:
  void addEvent(const Event<T>& event);
  void removeEvent(const string& id);
  void displayEvents() const;
};
```

**Container Pattern**: Manages collection of events

---

### 7. Section Controllers

These files handle UI and user interactions for specific sections.

#### Book Section

**Files**: [Sections_Files/Book_Section.cpp](P1/Sections_Files/Book_Section.cpp), [Sections_Files/Book_Section.h](P1/Sections_Files/Book_Section.h)

```cpp
void bookSection()
```

**Operations**:
- Add Book (Comic/Novel)
- Remove Book
- Search Book
- Edit Book
- Display Books
- Issue Book
- Return Book

---

#### Employee Section

**Files**: [Sections_Files/Employee_Section.cpp](P1/Sections_Files/Employee_Section.cpp), [Sections_Files/Employee_Section.h](P1/Sections_Files/Employee_Section.h)

```cpp
void employeeSection()
```

**Operations**:
- Add Employee (Librarian/Worker)
- Remove Employee
- Edit Employee
- Display Employees
- Mark Attendance
- Display Attendance History

---

#### Events Section

**Files**: [Sections_Files/Events_Section.cpp](P1/Sections_Files/Events_Section.cpp), [Sections_Files/Events_Section.h](P1/Sections_Files/Events_Section.h)

```cpp
void eventMenu()
```

**Operations**:
- Add Event
- Remove Event
- Display Events

---

### 8. Data Storage

#### JSON Files Directory

**Location**: `JSON_FILES/`

```
JSON_FILES/
├── comics.json              # Comic book records
├── novels.json              # Novel records
├── employees.json           # Employee records
├── customers.json           # Customer accounts
├── librariansAttendance.txt # Librarian attendance log
└── workersAttendance.txt    # Worker attendance log
```

#### JSON Structure Examples

**comics.json**:
```json
[
  {
    "title": "Spider-Man",
    "isbn": "978-1-234-56789-0",
    "author": "Stan Lee",
    "price": 29.99,
    "genre": "Superhero",
    "available": true,
    "issued": false
  }
]
```

**novels.json**:
```json
[
  {
    "title": "1984",
    "isbn": "978-0-452-28423-4",
    "author": "George Orwell",
    "price": 12.99,
    "subject": "Dystopian Fiction",
    "available": true,
    "issued": false
  }
]
```

**employees.json**:
```json
[
  {
    "id": "L001",
    "name": "John Smith",
    "role": "Librarian"
  },
  {
    "id": "W001",
    "name": "Jane Doe",
    "role": "Worker"
  }
]
```

**customers.json**:
```json
[
  {
    "id": "C001",
    "name": "Alice Johnson"
  }
]
```

---

### 9. External Libraries

#### nlohmann JSON Library

**Location**: `nlohmann/`

```
nlohmann/
├── json.hpp        # Main JSON library (single header)
└── json_fwd.hpp    # Forward declarations
```

**Purpose**: Modern C++ JSON parsing and serialization

**Usage**:
```cpp
#include "nlohmann/json.hpp"
using json = nlohmann::json;

// Serialization
json j;
j["name"] = "John";
j["age"] = 30;

// Deserialization
string name = j["name"];
int age = j["age"];
```

---

## Data Flow

### Book Addition Flow

```
User Input
    ↓
bookSection() → Book_Section.cpp
    ↓
Library::addBook() → Library.cpp
    ↓
novels.push_back(novel) or comics.push_back(comic)
    ↓
Library::writeNovels() or Library::writeComics()
    ↓
JSON Serialization
    ↓
novels.json or comics.json (File Write)
```

---

### Book Issue Flow

```
User Input (ISBN)
    ↓
bookSection() → Book_Section.cpp
    ↓
Library::issueABook(isbn, type)
    ↓
Find book by ISBN in vector
    ↓
book.setIsBookIssued(true)
book.setBookAvailability(false)
    ↓
Library::writeNovels() or Library::writeComics()
    ↓
Updated JSON File
```

---

### Employee Attendance Flow

```
User Input (ID, Date)
    ↓
employeeSection() → Employee_Section.cpp
    ↓
Library::AttendanceMarking(id, date, type)
    ↓
Create Librarian/Worker with attendance data
    ↓
Append to librariansAttendance or workersAttendance vector
    ↓
Write to librariansAttendance.txt or workersAttendance.txt
```

---

## Design Patterns Used

### 1. Singleton Pattern
**Class**: `Library`  
**Purpose**: Ensure single instance of library manager  
**Benefits**: Global access point, centralized state

### 2. Template Pattern
**Classes**: `Event<T>`, `EventManagement<T>`  
**Purpose**: Generic event handling  
**Benefits**: Type safety, reusability

### 3. Factory Method Pattern
**Methods**: `readEmployeesFromJSON()`, `readComicFromJSON()`  
**Purpose**: Object creation from JSON  
**Benefits**: Encapsulation of object creation logic

### 4. Strategy Pattern (Implicit)
**Methods**: Virtual `displayDetails()`  
**Purpose**: Different display strategies for different person types  
**Benefits**: Runtime polymorphism

---

## Class Relationships

```
Person (Base)
├── Employee (Concept)
│   ├── Librarian
│   └── Worker
└── Customers

Book (Base)
├── Comic
└── Novel

Library (Singleton)
├── manages → vector<Novel>
├── manages → vector<Comic>
├── manages → vector<Person*>
└── manages → vector<Person>

Event<T> (Template)
└── managed by → EventManagement<T>
```

---

## Build System

### Makefile Structure

```makefile
# Main targets
all: ./a.out

# Full compile and run
compRun:
    g++ -std=c++11 main.cpp Book_Types/*.cpp \
        Employee.cpp Employee_Types/*.cpp \
        Sections_Files/*.cpp Library.cpp \
        Book.cpp Customers.cpp menu.cpp user.cpp \
        -o r.out

# Test compile
compTest:
    g++ -std=c++11 main.cpp -o a.out

# Run targets
test: clean compTest; ./a.out
run: clean compRun; ./r.out

# Clean
clean:
    rm -f *.out
```

---

## Memory Management

### Dynamic Memory

**Allocated**:
- `Library* instance` (Singleton)
- `Person* objects` in `listOfEmployees` vector

**Deallocated**:
- In `Library::~Library()` destructor
- Calls `clearListOfEmployees()`

### Stack Memory

Most objects use stack allocation:
- `Book`, `Comic`, `Novel` objects
- `Person`, `Customers` objects
- STL containers handle their own memory

---

## Potential Extensions

### 1. Additional Book Types
```cpp
class Magazine : public Book { ... }
class Journal : public Book { ... }
```

### 2. Advanced Search
```cpp
void searchByAuthor(const string& author);
void searchByGenre(const string& genre);
void searchByPriceRange(float min, float max);
```

### 3. User Authentication
```cpp
class Authentication {
  bool verifyPassword(const string& id, const string& pass);
  string hashPassword(const string& pass);
};
```

### 4. Fine Calculation
```cpp
class FineCalculator {
  float calculateFine(const Date& dueDate, const Date& returnDate);
};
```

### 5. Reservation System
```cpp
class Reservation {
  string bookISBN;
  string customerID;
  Date reservationDate;
};
```

---

## File Dependencies

```
main.cpp
├── menu.h
│   ├── Sections_Files/Book_Section.h
│   │   ├── Book_Types/Comic.h
│   │   │   └── Book.h
│   │   ├── Book_Types/Novel.h
│   │   │   └── Book.h
│   │   └── Library.h
│   ├── Sections_Files/Employee_Section.h
│   │   ├── Employee_Types/Librarian.h
│   │   │   └── Employee.h
│   │   ├── Employee_Types/Worker.h
│   │   │   └── Employee.h
│   │   └── Library.h
│   └── Sections_Files/Events_Section.h
│       └── EventManagement.h
│           └── Event.h
└── User.h
    ├── Customers.h
    │   └── Employee.h
    └── menu.h
```

---

## Testing Strategy

### Unit Tests
- Test individual class methods
- Validate getters/setters
- Test JSON serialization

### Integration Tests
- Test Library operations
- Test file I/O
- Test menu navigation

### Manual Tests
- Full workflow testing
- UI/UX testing
- Edge case testing

---

*Last Updated: February 2026*
