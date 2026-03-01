# API Documentation - Library Management System

## Table of Contents
1. [Library Class](#library-class)
2. [Book Classes](#book-classes)
3. [Person/Employee Classes](#personemployee-classes)
4. [Event Classes](#event-classes)
5. [Menu Functions](#menu-functions)

---

## Library Class

The central singleton class managing all library operations.

### Constructor & Singleton
```cpp
static Library* getInstance()
```
**Description**: Returns the singleton instance of the Library class.  
**Returns**: Pointer to the Library instance  
**Usage**: Always use this method to access library operations

---

### Book Management Methods

#### addBook
```cpp
void addBook(Comic comic, Novel novel, int type)
```
**Parameters**:
- `comic`: Comic object to add (if type == 1)
- `novel`: Novel object to add (if type == 2)
- `type`: 1 for Comic, 2 for Novel

**Description**: Adds a new book (comic or novel) to the library collection and saves to JSON.

---

#### removeBook
```cpp
void removeBook(const string& title, int choice)
```
**Parameters**:
- `title`: Title of the book to remove
- `choice`: 1 for Comic, 2 for Novel

**Description**: Removes a book from the collection by title and updates JSON storage.

---

#### editBook
```cpp
void editBook(string& title, int choice)
```
**Parameters**:
- `title`: Title of the book to edit
- `choice`: 1 for Comic, 2 for Novel

**Description**: Allows editing of book properties (title, ISBN, author, price, genre/subject).

---

#### checkAvailability
```cpp
void checkAvailability(const string& title, int choice)
```
**Parameters**:
- `title`: Title of the book to check
- `choice`: 1 for Comic, 2 for Novel

**Description**: Checks if a book is available for borrowing.

---

#### displayComics
```cpp
void displayComics()
```
**Description**: Displays all comics in the library with their details.

---

#### displayNovels
```cpp
void displayNovels()
```
**Description**: Displays all novels in the library with their details.

---

#### issueABook
```cpp
void issueABook(const string& isbn, int choice)
```
**Parameters**:
- `isbn`: ISBN of the book to issue
- `choice`: 1 for Comic, 2 for Novel

**Description**: Issues a book to a customer. Marks book as issued and unavailable.

---

#### returnABook
```cpp
void returnABook(const string& isbn, int choice)
```
**Parameters**:
- `isbn`: ISBN of the book to return
- `choice`: 1 for Comic, 2 for Novel

**Description**: Processes book return. Marks book as available and not issued.

---

### JSON Book Methods

#### readComics
```cpp
void readComics()
```
**Description**: Loads comics from `comics.json` into memory.  
**Called**: On Library initialization

---

#### writeComics
```cpp
void writeComics()
```
**Description**: Saves all comics to `comics.json`.  
**Called**: After any comic modification

---

#### readNovels
```cpp
void readNovels()
```
**Description**: Loads novels from `novels.json` into memory.  
**Called**: On Library initialization

---

#### writeNovels
```cpp
void writeNovels()
```
**Description**: Saves all novels to `novels.json`.  
**Called**: After any novel modification

---

### Employee Management Methods

#### addEmployee
```cpp
void addEmployee(Person* other)
```
**Parameters**:
- `other`: Pointer to Person object (Librarian or Worker)

**Description**: Adds a new employee to the library staff and saves to JSON.

---

#### removeEmployee
```cpp
void removeEmployee(const string& ID)
```
**Parameters**:
- `ID`: Employee ID to remove

**Description**: Removes an employee from the system by ID and updates JSON.

---

#### editEmployee
```cpp
void editEmployee(string& ID)
```
**Parameters**:
- `ID`: Employee ID to edit

**Description**: Allows editing of employee information (name, role).

---

#### displayEmployees
```cpp
void displayEmployees()
```
**Description**: Displays all employees with their details (ID, name, role).

---

#### checkExistence
```cpp
bool checkExistence(const string& id)
```
**Parameters**:
- `id`: Employee ID to check

**Returns**: `true` if employee exists, `false` otherwise

---

#### AttendanceMarking
```cpp
void AttendanceMarking(const string& id, const string& date, int choice)
```
**Parameters**:
- `id`: Employee ID
- `date`: Date of attendance (format: DD-MM-YYYY)
- `choice`: 1 for Librarian, 2 for Worker

**Description**: Marks attendance for an employee and saves to respective attendance file.

---

#### displayAttendanceHistory
```cpp
void displayAttendanceHistory()
```
**Description**: Displays attendance history for all employees.

---

### JSON Employee Methods

#### readEmployees
```cpp
void readEmployees()
```
**Description**: Loads employees from `employees.json` into memory.

---

#### writeEmployees
```cpp
void writeEmployees()
```
**Description**: Saves all employees to `employees.json`.

---

#### readLibrariansAttendance
```cpp
void readLibrariansAttendance()
```
**Description**: Loads librarian attendance from `librariansAttendance.txt`.

---

#### readWorkersAttendance
```cpp
void readWorkersAttendance()
```
**Description**: Loads worker attendance from `workersAttendance.txt`.

---

### Customer Management Methods

#### checkID
```cpp
bool checkID(const string& id)
```
**Parameters**:
- `id`: Customer ID to verify

**Returns**: `true` if customer exists, `false` otherwise

---

#### signUP
```cpp
void signUP(Person& person)
```
**Parameters**:
- `person`: Customer object to register

**Description**: Registers a new customer and saves to JSON.

---

#### login
```cpp
void login(Person& person)
```
**Parameters**:
- `person`: Customer object attempting login

**Description**: Authenticates existing customer.

---

#### readCustomers
```cpp
void readCustomers()
```
**Description**: Loads customers from `customers.json`.

---

#### writeCustomers
```cpp
void writeCustomers()
```
**Description**: Saves all customers to `customers.json`.

---

## Book Classes

### Book (Base Class)

#### Constructors
```cpp
Book()
Book(const string& t, const string& isbn, const string& author, float price)
```

#### Getters
```cpp
string getBookTitle()
string getBookISBN()
string getBookAuthor()
bool getBookAvailability()
bool getIsBookIssued()
float getBookPrice()
```

#### Setters
```cpp
void setBookTitle(string& newTitle)
void setBookISBN(string& newISBN)
void setBookAuthor(string& newAuthor)
void setBookPrice(float newPrice)
void setBookAvailability(bool newAvailability)
void setIsBookIssued(bool newIssuance)
```

#### Methods
```cpp
void issueBook()    // Marks book as issued
void returnBook()   // Marks book as returned
```

---

### Comic Class (extends Book)

#### Constructors
```cpp
Comic()
Comic(const string& genre, const string& t, const string& isbn, 
      const string& author, float price)
```

#### Additional Methods
```cpp
string getComicGenre()
void setGenre(string& newGenre)
json getJSONForComics()
static Comic readComicFromJSON(json& j)
```

#### Operators
```cpp
friend ostream& operator<<(ostream& os, Comic& comic)
friend istream& operator>>(istream& is, Comic& comic)
```

---

### Novel Class (extends Book)

#### Constructors
```cpp
Novel()
Novel(const string& subject, const string& t, const string& isbn, 
      const string& author, float price)
```

#### Additional Methods
```cpp
string getNovelSubject()
void setSubject(string& newSubject)
json getJSONForNovels()
static Novel readNovelFromJSON(json& j)
```

#### Operators
```cpp
friend ostream& operator<<(ostream& os, Novel& novel)
friend istream& operator>>(istream& is, Novel& novel)
```

---

## Person/Employee Classes

### Person (Base Class)

#### Constructors
```cpp
Person()
Person(const string& name, const string& role, const string& id, const string& ADate)
Person(const string& id, const string& name, const string& role)
Person(const string& id, const string& name)
```

#### Getters
```cpp
string getPersonName()
string getPersonRole()
string getPersonId()
string getDate()
```

#### Setters
```cpp
void setPersonName(string& newName)
void setPersonRole(string& newRole)
void setPersonId(const string& id)
```

#### Virtual Methods
```cpp
virtual void displayDetails()
```

#### JSON Methods
```cpp
static Person* readEmployeesFromJSON(json& j)
json getJSONForEmployees()
static Person readCustomersFromJSON(json& j)
json getJSONForCustomers()
```

#### Operators
```cpp
friend ostream& operator<<(ostream& os, Person& person)
friend istream& operator>>(istream& is, Person& person)
```

---

### Librarian Class (extends Person)

#### Constructors
```cpp
Librarian()
Librarian(const string& ID, const string& name, const string& role, const string& ADate)
Librarian(const string& ID, const string& name, const string& role)
Librarian(const string& ID, const string& ADate)
```

#### Methods
```cpp
void displayDetails() override
json getJSONForLibrarians()
static Librarian readLibrariansFromJSON(json& j)
```

#### Operators
```cpp
friend ostream& operator<<(ostream& os, Librarian& librarian)
friend istream& operator>>(istream& is, Librarian& librarian)
```

---

### Worker Class (extends Person)

#### Constructors
```cpp
Worker()
Worker(const string& ID, const string& name, const string& role, const string& ADate)
Worker(const string& ID, const string& name, const string& role)
Worker(const string& ID, const string& ADate)
```

#### Methods
```cpp
void displayDetails() override
json getJSONForWorkers()
static Worker readWorkersFromJSON(json& j)
```

#### Operators
```cpp
friend ostream& operator<<(ostream& os, Worker& worker)
friend istream& operator>>(istream& is, Worker& worker)
```

---

### Customers Class (extends Person)

#### Constructors
```cpp
Customers()
Customers(const string& customerId, const string& customerName)
```

#### Methods
```cpp
string getCustomerName()
string getCustomerId()
void displayDetails() override
```

#### Operators
```cpp
friend ostream& operator<<(ostream& os, Customers& customers)
friend istream& operator>>(istream& is, Customers& customers)
```

---

## Event Classes

### Event<T> Template Class

#### Attributes
```cpp
T eventTitle              // Generic type title
string eventDescription
string eventId
string eventDate
```

#### Constructors
```cpp
Event()
Event(const T& title, const string& description, 
      const string& date, const string& id)
```

#### Methods
```cpp
void displayDetails() const
```

---

### EventManagement<T> Template Class

#### Methods

##### addEvent
```cpp
void addEvent(const Event<T>& event)
```
**Parameters**:
- `event`: Event object to add

**Description**: Adds an event to the collection.

---

##### removeEvent
```cpp
void removeEvent(const string& id)
```
**Parameters**:
- `id`: Event ID to remove

**Description**: Removes an event by ID.

---

##### displayEvents
```cpp
void displayEvents() const
```
**Description**: Displays all events with their details.

---

## Menu Functions

### Main Menu
```cpp
void menu()
```
**Description**: Main management interface menu with options for:
- Book Section
- Employee Section / Attendance
- Events Section

---

### User Menu
```cpp
void userMenu()
```
**Description**: Customer-facing interface with options for:
- Sign Up
- Login
- Get a Book
- Return a Book

---

### Section Menus

#### bookSection
```cpp
void bookSection()
```
**Description**: Displays book management submenu with CRUD operations.

---

#### employeeSection
```cpp
void employeeSection()
```
**Description**: Displays employee management and attendance submenu.

---

#### eventMenu
```cpp
void eventMenu()
```
**Description**: Displays event management submenu.

---

## Utility Functions

### clearInputBuffer
```cpp
inline void clearInputBuffer()
```
**Description**: Clears input buffer and error flags after invalid input.

---

## Data Formats

### JSON Structures

#### Comic JSON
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

#### Novel JSON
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

#### Employee JSON
```json
{
    "id": "string",
    "name": "string",
    "role": "string"
}
```

#### Customer JSON
```json
{
    "id": "string",
    "name": "string"
}
```

---

## Usage Examples

### Adding a Comic Book
```cpp
Comic comic("Fantasy", "Harry Potter", "123-456-789", "J.K. Rowling", 75.0);
Library::getInstance()->addBook(comic, Novel(), 1);
```

### Adding an Employee
```cpp
Librarian* lib = new Librarian("L1", "John Doe", "Librarian");
Library::getInstance()->addEmployee(lib);
```

### Marking Attendance
```cpp
Library::getInstance()->AttendanceMarking("L1", "01-01-2025", 1);
```

### Issuing a Book
```cpp
Library::getInstance()->issueABook("123-456-789", 1); // 1 for Comic
```

---

## Error Handling

- Input validation for menu choices
- Buffer clearing on invalid input
- Existence checking before operations
- File operation error handling

## Thread Safety

**Note**: Current implementation is single-threaded. The singleton pattern is not thread-safe. For multi-threaded environments, implement mutex locks.

---

*Last Updated: February 2026*
