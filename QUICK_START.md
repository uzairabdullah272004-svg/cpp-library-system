# Quick Start Guide - Library Management System

Welcome to the Library Management System! This guide will help you get started quickly.

## Table of Contents
1. [Installation](#installation)
2. [First Run](#first-run)
3. [Basic Operations](#basic-operations)
4. [Common Tasks](#common-tasks)
5. [Troubleshooting](#troubleshooting)

---

## Installation

### Prerequisites
- Windows OS
- C++ compiler (g++) with C++11 support
- Make utility

### Setup Steps

1. **Navigate to project directory**
   ```powershell
   cd "d:\VS PROJECTS\P1"
   ```

2. **Build the project**
   ```powershell
   make run
   ```
   
   Or manually compile:
   ```powershell
   g++ -std=c++11 main.cpp Book_Types/*.cpp Employee.cpp Employee_Types/*.cpp Sections_Files/*.cpp Library.cpp Book.cpp Customers.cpp menu.cpp user.cpp -o r.out
   ```

3. **Run the application**
   ```powershell
   ./r.out
   ```

---

## First Run

### Main Menu

When you start the application, you'll see:

```
---WELCOME TO LMS---

0. EXIT
1. MANAGEMENT END
2. USER END
```

**Choose:**
- **Option 1**: Management interface (for library staff)
- **Option 2**: User interface (for customers)
- **Option 0**: Exit application

---

## Basic Operations

### For Library Staff (Management End)

#### Main Menu
```
0. Exit
1. Book Section
2. Employee Section / Mark Attendance
3. Events
```

---

### 1. Managing Books

Choose **Option 1: Book Section**

```
0. Exit
1. Add Book
2. Remove Book
3. Search Book
4. Edit Book
5. Display Books
6. Issue Book
7. Return Book
```

#### Adding a Comic Book
1. Select **1. Add Book**
2. Select **1. Add Comic**
3. Enter details:
   ```
   Enter title: Spider-Man
   Enter ISBN: 978-3-16-148410-0
   Enter author: Stan Lee
   Enter price: 29.99
   Enter genre: Superhero
   ```

#### Adding a Novel
1. Select **1. Add Book**
2. Select **2. Add Novel**
3. Enter details:
   ```
   Enter title: The Great Gatsby
   Enter ISBN: 978-0-7432-7356-5
   Enter author: F. Scott Fitzgerald
   Enter price: 15.99
   Enter subject: Classic Fiction
   ```

#### Searching for a Book
1. Select **3. Search Book**
2. Choose type:
   - **1**: Search Comics
   - **2**: Search Novels
3. Enter the book title
4. View availability status

#### Issuing a Book
1. Select **6. Issue Book**
2. Choose type (1: Comic, 2: Novel)
3. Enter the ISBN
4. Book status changes to "issued"

#### Returning a Book
1. Select **7. Return Book**
2. Choose type (1: Comic, 2: Novel)
3. Enter the ISBN
4. Book becomes available again

---

### 2. Managing Employees

Choose **Option 2: Employee Section**

```
0. Exit
1. Add Employee
2. Remove Employee
3. Edit Employee
4. Display Employees
5. Mark Attendance
6. Display Attendance
```

#### Adding a Librarian
1. Select **1. Add Employee**
2. Select **1. Librarian**
3. Enter details:
   ```
   Enter ID: L001
   Enter name: John Smith
   Enter role: Librarian
   ```

#### Adding a Worker
1. Select **1. Add Employee**
2. Select **2. Worker**
3. Enter details:
   ```
   Enter ID: W001
   Enter name: Jane Doe
   Enter role: Worker
   ```

#### Marking Attendance
1. Select **5. Mark Attendance**
2. Choose type:
   - **1**: Librarian
   - **2**: Worker
3. Enter employee ID
4. Enter date (DD-MM-YYYY format):
   ```
   Enter date: 03-02-2026
   ```

#### Viewing Attendance
1. Select **6. Display Attendance**
2. View all attendance records

---

### 3. Managing Events

Choose **Option 3: Events**

```
0. Exit
1. Add Event
2. Remove Event
3. Display Events
```

#### Creating an Event
1. Select **1. Add Event**
2. Enter details:
   ```
   Enter title: Book Fair
   Enter ID: EVT001
   Enter description: Annual book fair with discounts
   Enter date: 15-03-2026
   ```

#### Viewing Events
1. Select **3. Display Events**
2. View all scheduled events

---

### For Customers (User End)

Choose **Option 2: USER END** from main menu

```
0. Exit
1. Signup
2. Login
3. Get a Book
4. Return a Book
```

#### Sign Up (New Customer)
1. Select **1. Signup**
2. Enter your details:
   ```
   Enter name: Alice Johnson
   Enter ID: C001
   ```
3. Account created!

#### Login (Existing Customer)
1. Select **2. Login**
2. Enter credentials:
   ```
   Enter ID: C001
   Enter name: Alice Johnson
   ```

#### Borrowing a Book
1. Select **3. Get a Book**
2. Follow prompts to borrow available books

#### Returning a Book
1. Select **4. Return a Book**
2. Follow prompts to return borrowed books

---

## Common Tasks

### Task 1: Complete Book Management Workflow

**Scenario**: Add a book, issue it, then return it

```
Step 1: Add Book
  → Management End → Book Section → Add Book
  → Add Novel: "1984", ISBN: "978-0-452-28423-4", Author: "George Orwell", 
     Price: 12.99, Subject: "Dystopian Fiction"

Step 2: Verify Addition
  → Book Section → Display Books → Display Novels
  → Confirm "1984" appears in list

Step 3: Issue Book
  → Book Section → Issue Book → Novel (2)
  → Enter ISBN: "978-0-452-28423-4"
  → Book marked as issued

Step 4: Return Book
  → Book Section → Return Book → Novel (2)
  → Enter ISBN: "978-0-452-28423-4"
  → Book marked as available
```

---

### Task 2: Employee Attendance Tracking

**Scenario**: Add employee and track attendance

```
Step 1: Add Employee
  → Management End → Employee Section → Add Employee
  → Librarian (1): ID: "L100", Name: "Sarah Connor", Role: "Librarian"

Step 2: Mark Attendance
  → Employee Section → Mark Attendance → Librarian (1)
  → ID: "L100", Date: "03-02-2026"

Step 3: View Attendance
  → Employee Section → Display Attendance
  → Verify Sarah Connor's attendance appears
```

---

### Task 3: Organizing Library Event

**Scenario**: Create and manage an event

```
Step 1: Create Event
  → Management End → Events → Add Event
  → Title: "Children's Story Hour"
  → ID: "EVT002"
  → Description: "Weekly reading session for kids"
  → Date: "10-02-2026"

Step 2: View Events
  → Events → Display Events
  → Confirm event details are correct

Step 3: Remove Event (if needed)
  → Events → Remove Event
  → Enter ID: "EVT002"
```

---

## Data Files

All data is stored in JSON format in the `JSON_FILES/` directory:

### Files Created
- `comics.json` - All comic book data
- `novels.json` - All novel data
- `employees.json` - Employee records
- `customers.json` - Customer accounts
- `librariansAttendance.txt` - Librarian attendance logs
- `workersAttendance.txt` - Worker attendance logs

### Backup Data
**Important**: Regularly backup these files to prevent data loss!

```powershell
# Create backup
mkdir backup
copy JSON_FILES\* backup\
```

---

## Troubleshooting

### Issue: Compilation Error

**Problem**: `g++: command not found`

**Solution**:
1. Install MinGW or GCC compiler
2. Add to system PATH
3. Verify installation:
   ```powershell
   g++ --version
   ```

---

### Issue: Make Command Not Found

**Problem**: `make: command not found`

**Solution**:
1. Install Make utility
2. Or compile manually:
   ```powershell
   g++ -std=c++11 main.cpp Book_Types/*.cpp Employee.cpp Employee_Types/*.cpp Sections_Files/*.cpp Library.cpp Book.cpp Customers.cpp menu.cpp user.cpp -o r.out
   ```

---

### Issue: Cannot Open JSON Files

**Problem**: Error reading/writing JSON files

**Solution**:
1. Ensure `JSON_FILES/` directory exists
2. Check file permissions
3. Verify JSON file format is valid
4. Initialize with empty arrays if needed:
   ```json
   []
   ```

---

### Issue: Invalid Input

**Problem**: Program doesn't accept input

**Solution**:
- Enter only numbers for menu choices
- Press Enter after each input
- If stuck, the program will prompt again

---

### Issue: Book Already Issued

**Problem**: Cannot issue an already-issued book

**Solution**:
- Return the book first
- Or use Edit Book to manually set availability

---

### Issue: Employee ID Already Exists

**Problem**: Cannot add employee with duplicate ID

**Solution**:
- Use a unique ID for each employee
- Check existing employees first with Display Employees

---

## Tips and Best Practices

### 📌 General Tips

1. **Always use unique IDs**
   - Book ISBNs should be unique
   - Employee IDs should be unique
   - Customer IDs should be unique

2. **Follow date format**
   - Use DD-MM-YYYY format
   - Example: 03-02-2026

3. **Check availability first**
   - Search for book before issuing
   - Verify employee exists before marking attendance

4. **Regular backups**
   - Backup JSON files weekly
   - Keep multiple backup copies

5. **Validate inputs**
   - Double-check ISBNs when issuing/returning
   - Verify IDs when working with employees

---

### 🎯 Keyboard Shortcuts

- **Ctrl+C**: Force quit application (if stuck)
- **Enter**: Confirm input
- **0**: Generally means "Go back" or "Exit"

---

### 📊 Data Entry Best Practices

#### Books
- Use standard ISBN format: 978-X-XX-XXXXXX-X
- Be consistent with genre/subject naming
- Set realistic prices

#### Employees
- Use prefixed IDs: L001, L002 (Librarians), W001, W002 (Workers)
- Full names for better record-keeping
- Specify clear roles

#### Customers
- Use prefixed IDs: C001, C002, C003
- Record full names

---

## Quick Reference Card

### Menu Navigation
```
Main Menu → 1 (Management) / 2 (User)
  ↓
Management → 1 (Books) / 2 (Employees) / 3 (Events)
  ↓
Books → 1 (Add) / 2 (Remove) / 3 (Search) / 4 (Edit) / 5 (Display) / 6 (Issue) / 7 (Return)
```

### Common Inputs
- **Book Type**: 1 = Comic, 2 = Novel
- **Employee Type**: 1 = Librarian, 2 = Worker
- **Date Format**: DD-MM-YYYY
- **Exit/Back**: 0

---

## Next Steps

Now that you're familiar with the basics:

1. **Explore advanced features**
   - Try editing books and employees
   - Experiment with the event system

2. **Read detailed documentation**
   - [API_DOCUMENTATION.md](API_DOCUMENTATION.md) - Complete API reference
   - [DEVELOPMENT_GUIDE.md](DEVELOPMENT_GUIDE.md) - For developers
   - [README.md](README.md) - Full project overview

3. **Customize the system**
   - Add new book types
   - Create new employee roles
   - Extend functionality

---

## Support

For issues or questions:
- Check [README.md](README.md) for detailed information
- Review [DEVELOPMENT_GUIDE.md](DEVELOPMENT_GUIDE.md) for technical details
- Examine [API_DOCUMENTATION.md](API_DOCUMENTATION.md) for function references

---

## Quick Command Reference

```powershell
# Build and run
make run

# Clean build
make clean

# Test build
make test

# Manual compile
g++ -std=c++11 main.cpp Book_Types/*.cpp Employee.cpp Employee_Types/*.cpp Sections_Files/*.cpp Library.cpp Book.cpp Customers.cpp menu.cpp user.cpp -o r.out

# Run executable
./r.out
```

---

**Happy Library Managing! 📚**

*Last Updated: February 2026*
