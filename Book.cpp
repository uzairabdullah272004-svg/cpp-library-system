#include "Book.h"

// default constructor
Book::Book() {
    this->bookAuthor = "";
    this->bookTitle = "";
    this->bookISBN = "";
    this->isBookAvailable = true;
    this->isBookIssued = false;
    this->bookPrice = 0.0;
}

// parameterized constructor
Book::Book(const string &title, const string &isbn, const string &author, float price) : bookTitle(title),
                                                                                         bookISBN(isbn),
                                                                                         bookAuthor(author),
                                                                                         bookPrice(price) {
}

// method to issue and return book
void Book::issueBook() {
    isBookAvailable = false;
    isBookIssued = true;
}

void Book::returnBook() {
    isBookIssued = false;
    isBookAvailable = true;
}

// getters
string Book::getBookTitle() {
    return bookTitle;
}

string Book::getBookAuthor() {
    return bookAuthor;
}

string Book::getBookISBN() {
    return bookISBN;
}

bool Book::getBookAvailability() {
    return isBookAvailable;
}

bool Book::getIsBookIssued() {
    return isBookIssued;
}

float Book::getBookPrice() {
    return bookPrice;
}

// setters
void Book::setBookTitle(string &newTitle) {
    bookTitle = newTitle;
}

void Book::setBookAuthor(string &newAuthor) {
    bookAuthor = newAuthor;
}

void Book::setBookISBN(string &newISBN) {
    bookISBN = newISBN;
}

void Book::setBookAvailability(bool newAvailability) {
    isBookAvailable = newAvailability;
}

void Book::setIsBookIssued(bool newIssuance) {
    isBookIssued = newIssuance;
}

void Book::setBookPrice(float newPrice) {
    bookPrice = newPrice;
}