#include "Novel.h"

// default constructor
Novel::Novel() { this->novelSubject = ""; }

// parameterized constructor
Novel::Novel(const string &subject, const string &title, const string &isbn,
             const string &author, float price)
    : Book(title, isbn, author, price) {
  this->novelSubject = subject;
}

Novel Novel::readNovelFromJSON(json &j) {
  Novel novel;
  novel.bookTitle = j["title"];
  novel.bookISBN = j["isbn"];
  novel.bookAuthor = j["author"];
  novel.isBookAvailable = j["available"];
  novel.isBookIssued = j["issued"];
  novel.novelSubject = j["subject"];
  novel.bookPrice = j["price"];

  return novel;
}

// getter
string Novel::getNovelSubject() { return novelSubject; }

json Novel::getJSONForNovels() {
  json data;
  data["title"] = bookTitle;
  data["isbn"] = bookISBN;
  data["author"] = bookAuthor;
  data["issued"] = isBookIssued;
  data["available"] = isBookAvailable;
  data["subject"] = novelSubject;
  data["price"] = bookPrice;

  return data;
}

// setters
void Novel::setSubject(string &newSubject) { novelSubject = newSubject; }

ostream &operator<<(ostream &os, Novel &novel) {
  os << "---------------------------------------------" << endl;
  os << "TITLE: " << novel.bookTitle << endl;
  os << "ISBN: " << novel.bookISBN << endl;
  os << "AUTHOR: " << novel.bookAuthor << endl;
  os << "PRICE: " << novel.bookPrice << endl;
  os << "ISSUED: " << (novel.isBookIssued ? "Yes" : "No") << endl;
  os << "AVAILABLE: " << (novel.isBookAvailable ? "Yes" : "No");
  os << "SUBJECT: " << novel.novelSubject << endl;
  os << "---------------------------------------------" << endl;
  return os;
}

istream &operator>>(istream &is, Novel &novel) {
  string title, isbn, author, subject;
  double price;
  cin.ignore();
  cout << "---------------------------------------------" << endl;
  cout << "Enter the title: " << endl;
  getline(is, title);
  cout << "Enter the ISBN: (Starts with 978-XXX-XXX-XXXX)" << endl;
  getline(is, isbn);
  cout << "Enter the name of Author: " << endl;
  getline(is, author);
  cout << "Enter the Subject: " << endl;
  getline(is, subject);
  cout << "Enter the price for book: " << endl;
  cout << "---------------------------------------------" << endl;
  cin >> price;
  novel.setBookTitle(title);
  novel.setBookISBN(isbn);
  novel.setBookAuthor(author);
  novel.setBookPrice(price);
  novel.setSubject(subject);

  return is;
}
