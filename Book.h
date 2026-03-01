#ifndef BOOK_H
#define BOOK_H

#include <iostream>
using namespace std;
#include "nlohmann/json.hpp"


using json = nlohmann::json;

class Book
{
protected:
    string bookTitle;
    string bookISBN;
    string bookAuthor;
    bool isBookIssued;
    bool isBookAvailable;
    float bookPrice;

public:
    // constructors
    Book();
    Book(const string &t, const string &isbn, const string &author, float price);


    // getters
    string getBookTitle();
    string getBookISBN();
    string getBookAuthor();
    bool getBookAvailability();
    bool getIsBookIssued();
    float getBookPrice();

    // setters
    void setBookTitle(string &newTitle);
    void setBookISBN(string &newISBN);
    void setBookAuthor(string &newAuthor);
    void setBookPrice(float newPrice);
    void setBookAvailability(bool newAvailability);
    void setIsBookIssued(bool newIssuance);

    // methods
    void issueBook();
    void returnBook();

};

#endif