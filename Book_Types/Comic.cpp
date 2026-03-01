#include "Comic.h"

// default constructor
Comic::Comic() { this->comicGenre = ""; }

// parameterized constructor
Comic::Comic(const string &genre, const string &title, const string &isbn,
             const string &author, float price)
    : Book(title, isbn, author, price) {
  this->comicGenre = genre;
}

Comic Comic::readComicFromJSON(json &j) {
  Comic comic;
  comic.bookTitle = j["title"];
  comic.bookISBN = j["isbn"];
  comic.bookAuthor = j["author"];
  comic.isBookAvailable = j["available"];
  comic.isBookIssued = j["issued"];
  comic.comicGenre = j["genre"];
  comic.bookPrice = j["price"];

  return comic;
}

json Comic::getJSONForComics() {
  json data;
  data["title"] = bookTitle;
  data["isbn"] = bookISBN;
  data["author"] = bookAuthor;
  data["issued"] = isBookIssued;
  data["available"] = isBookAvailable;
  data["genre"] = comicGenre;
  data["price"] = bookPrice;

  return data;
}

// getters
string Comic::getComicGenre() { return comicGenre; }

// setters
void Comic::setGenre(string &newGenre) { comicGenre = newGenre; }

ostream &operator<<(ostream &os, Comic &comic) {
  os << "-------------------------------- " << endl;

  os << "TITLE: " << comic.bookTitle << endl;
  os << "ISBN: " << comic.bookISBN << endl;
  os << "AUTHOR: " << comic.bookAuthor << endl;
  os << "PRICE: " << comic.bookPrice << endl;
  os << "ISSUED: " << (comic.isBookIssued ? "Yes" : "No") << endl;
  os << "AVAILABLE: " << (comic.isBookAvailable ? "Yes" : "No");
  os << "GENRE: " << comic.comicGenre << endl;
  os << "-------------------------------- " << endl;

  return os;
}

istream &operator>>(istream &is, Comic &comic) {
  string title, isbn, author, genre;
  double price;
  cin.ignore();
  cout << "Enter the title: " << endl;
  getline(is, title);
  cout << "Enter the ISBN: (Starts with 987-XXX-XXX-XXXX)" << endl;
  getline(is, isbn);
  cout << "Enter the name of Author: " << endl;
  getline(is, author);
  cout << "Enter the Subject: " << endl;
  getline(is, genre);
  cout << "Enter the price for book: " << endl;
  cin >> price;

  comic.setBookTitle(title);
  comic.setBookISBN(isbn);
  comic.setBookAuthor(author);
  comic.setBookPrice(price);
  comic.setGenre(genre);

  return is;
}
