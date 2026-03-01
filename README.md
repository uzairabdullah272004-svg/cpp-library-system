# Library Management System (LMS)

A comprehensive C++ Library Management System with both management and user interfaces for managing books, employees, customers, and events.

## Table of Contents

- [Overview](#overview)
- [Features](#features)
- [System Architecture](#system-architecture)
- [Project Structure](#project-structure)
- [Class Hierarchy](#class-hierarchy)
- [Setup and Installation](#setup-and-installation)
- [Usage](#usage)
- [Data Storage](#data-storage)
- [Dependencies](#dependencies)

---

## Overview

This Library Management System (LMS) is a C++ application that provides a complete solution for library operations. It implements object-oriented programming principles including inheritance, polymorphism, templates, and design patterns (Singleton). The system manages books (Comics and Novels), employees (Librarians and Workers), customers, and library events.

## Features

### 📚 Book Management

- **Add Books**: Add new comics or novels to the library inventory
- **Remove Books**: Delete books from the collection
- **Edit Books**: Modify book details (title, author, ISBN, price, genre/subject)
- **Search Books**: Check availability and search by title
- **Display Books**: View all comics or novels in the library
- **Issue Books**: Issue books to customers
- **Return Books**: Process book returns

### 👥 Employee Management

- **Add Employees**: Register new librarians or workers
- **Remove Employees**: Remove employee records
- **Edit Employees**: Update employee information
- **Display Employees**: View all employee details
- **Attendance Tracking**: Mark and view attendance for both librarians and workers
- **Role-based System**: Separate handling for Librarians and Workers

### 👤 Customer Management

- **Sign Up**: New customer registration
- **Login**: Existing customer authentication
- **Book Borrowing**: Customers can get books
- **Book Returns**: Customers can return borrowed books

### 🎉 Event Management (Template-based)

- **Add Events**: Create library events with title, description, date, and ID
- **Remove Events**: Delete events by ID
- **Display Events**: View all scheduled library events
- Generic template implementation for flexible event types

## System Architecture

### Design Patterns

- **Singleton Pattern**: The `Library` class uses singleton pattern to ensure only one instance manages all library operations

### Object-Oriented Features

- **Inheritance**:
  - `Book` → `Comic`, `Novel`
  - `Person` → `Employee`, `Customers`, `Librarian`, `Worker`
- **Polymorphism**: Virtual functions for displaying details
- **Templates**: Generic `Event<T>` and `EventManagement<T>` classes
- **Operator Overloading**: Stream operators for input/output operations

## Project Structure

```
P1/
├── main.cpp                          # Entry point
├── menu.cpp / menu.h                 # Main menu system
├── User.cpp / User.h                 # User interface functions
├── Makefile                          # Build configuration
│
├── Book.cpp / Book.h                 # Base Book class
├── Library.cpp / Library.h           # Singleton Library manager
├── Employee.cpp / Employee.h         # Base Person/Employee class
├── Customers.cpp / Customers.h       # Customer class
├── Event.h                           # Template Event class
├── EventManagement.h                 # Template Event Manager
│
├── Book_Types/
│   ├── Comic.cpp / Comic.h          # Comic book class
│   └── Novel.cpp / Novel.h          # Novel book class
│
├── Employee_Types/
│   ├── Librarian.cpp / Librarian.h  # Librarian employee type
│   └── Worker.cpp / Worker.h        # Worker employee type
│
├── Sections_Files/
│   ├── Book_Section.cpp / Book_Section.h         # Book management UI
│   ├── Employee_Section.cpp / Employee_Section.h # Employee management UI
│   └── Events_Section.cpp / Events_Section.h     # Event management UI
│
├── JSON_FILES/
│   ├── comics.json                  # Comic books data
│   ├── novels.json                  # Novels data
│   ├── employees.json               # Employee records
│   ├── customers.json               # Customer records
│   ├── librariansAttendance.txt     # Librarian attendance log
│   └── workersAttendance.txt        # Worker attendance log
│
└── nlohmann/
    ├── json.hpp                     # JSON library
    └── json_fwd.hpp                 # JSON forward declarations
```

## Class Hierarchy

### Book Classes

```
Book (Abstract Base)
├── Comic
│   └── Attributes: genre, title, ISBN, author, price, availability, issued status
└── Novel
    └── Attributes: subject, title, ISBN, author, price, availability, issued status
```

### Person/Employee Classes

```
Person (Base)
├── Employee
│   ├── Librarian
│   │   └── Attributes: ID, name, role, attendance date
│   └── Worker
│       └── Attributes: ID, name, role, attendance date
└── Customers
    └── Attributes: ID, name
```

### Event Classes (Template)

```
Event<T>
└── Attributes: title (generic type T), description, ID, date

EventManagement<T>
└── Manages collection of Event<T> objects
```

### Library Class (Singleton)

- Manages all books (comics and novels)
- Manages all employees (librarians and workers)
- Manages all customers
- Handles attendance tracking
- Provides CRUD operations for all entities
- Handles JSON serialization/deserialization

## Setup and Installation

### Prerequisites

- C++ compiler with C++11 support (g++)
- Make utility
- Windows OS (current setup uses PowerShell)

### Building the Project

```bash
# Build and run the complete application
make run

# Build and run test version
make test

# Clean build artifacts
make clean
```

### Manual Compilation

```bash
# Compile all source files
g++ -std=c++11 main.cpp Book_Types/*.cpp Employee.cpp Employee_Types/*.cpp Sections_Files/*.cpp Library.cpp Book.cpp Customers.cpp menu.cpp user.cpp -o r.out

# Run the executable
./r.out
```

## Usage

### Starting the Application

When you run the application, you'll see:

```
---WELCOME TO LMS---

0. EXIT
1. MANAGEMENT END
2. USER END
```

### Management Interface (Option 1)

#### Book Section

1. **Add Book**: Choose comic or novel, then enter details
2. **Remove Book**: Select type and enter title to remove
3. **Search Book**: Check availability by title
4. **Edit Book**: Update book information
5. **Display Books**: View all comics or novels
6. **Issue Book**: Issue a book using ISBN
7. **Return Book**: Return a book using ISBN

#### Employee Section

1. **Add Employee**: Register new librarian or worker
2. **Remove Employee**: Delete employee by ID
3. **Edit Employee**: Update employee details
4. **Display Employees**: View all employees
5. **Mark Attendance**: Record attendance with date
6. **Display Attendance**: View attendance history

#### Events Section

- **Add Event**: Create new library event
- **Remove Event**: Delete event by ID
- **Display Events**: View all events

### User Interface (Option 2)

1. **Sign Up**: Register as a new customer
2. **Login**: Access existing customer account
3. **Get a Book**: Borrow a book from library
4. **Return a Book**: Return a borrowed book

## Data Storage

### JSON Files

#### comics.json

```json
{
  "title": "string",
  "isbn": "string",
  "author": "string",
  "price": float,
  "genre": "string",
  "available": boolean,
  "issued": boolean
}
```

#### novels.json

```json
{
  "title": "string",
  "isbn": "string",
  "author": "string",
  "price": float,
  "subject": "string",
  "available": boolean,
  "issued": boolean
}
```

#### employees.json

```json
{
  "id": "string",
  "name": "string",
  "role": "string"
}
```

#### customers.json

```json
{
  "id": "string",
  "name": "string"
}
```

### Text Files

- `librariansAttendance.txt`: Tracks librarian attendance records
- `workersAttendance.txt`: Tracks worker attendance records

## Dependencies

### External Libraries

- **nlohmann/json**: Modern C++ JSON library for serialization/deserialization
  - Version: Single-header library
  - Location: `/nlohmann/` directory
  - Purpose: Handle all JSON operations for persistent storage

### Standard Libraries

- `<iostream>`: Input/output operations
- `<fstream>`: File operations
- `<vector>`: Dynamic arrays
- `<string>`: String manipulation
- `<sstream>`: String stream operations
- `<algorithm>`: STL algorithms
- `<limits>`: Numeric limits
- `<ctime>`: Time operations for attendance

## Key Features Explained

### Singleton Library Manager

The `Library` class implements the Singleton pattern to ensure centralized management of all library resources with a single point of access.

### Template-Based Event System

Events use C++ templates (`Event<T>`) allowing flexible event title types while maintaining type safety.

### JSON Persistence

All data is persisted to JSON files:

- Automatic saving after modifications
- Loading on application startup
- Structured data format for easy debugging

### Attendance System

- Date-based attendance tracking
- Separate logs for librarians and workers
- Historical attendance viewing

### Two-Interface System

- **Management Interface**: Full administrative access
- **User Interface**: Customer-facing operations

## Future Enhancements

Potential improvements:

- Database integration (MySQL/PostgreSQL)
- Web-based interface
- Search functionality with filters
- Fine calculation for late returns
- Book reservation system
- Email notifications
- Reporting and analytics
- Multi-user session management
- Password authentication
- Barcode scanner integration

## License

[Add your license information here]

## Authors

Uzair Abdullah | Student @ ITU | BSSE

## Contact

uzairabdullah272204@gmail.com

**Note**: This is an educational project demonstrating C++ OOP concepts, design patterns, and file handling with JSON integration.
