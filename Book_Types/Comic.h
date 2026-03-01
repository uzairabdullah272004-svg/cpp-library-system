#ifndef COMIC_H
#define COMIC_H
#include <iostream>
#include "./../Book.h"
#include "./../nlohmann/json.hpp"
#include <sstream>
using json = nlohmann::json;
using namespace std;
class Comic : public Book
{
    string comicGenre;

public:
    Comic();
    Comic(const string &genre, const string &t, const string &isbn, const string &author, float price);

    // static method to read
    static Comic readComicFromJSON(json &j);

    // getters
    string getComicGenre();
    json getJSONForComics();

    // setters
    void setGenre(string &newGenre);

    friend ostream & operator << (ostream& os , Comic& comic);
    friend istream & operator >> (istream& is , Comic& comic);
};

#endif