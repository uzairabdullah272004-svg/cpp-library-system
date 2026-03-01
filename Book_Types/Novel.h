#ifndef NOVEL_H
#define NOVEL_H
#include "./../Book.h"
#include "./../nlohmann/json.hpp"
using json = nlohmann::json;
class Novel : public Book
{
    string novelSubject;

public:
    Novel();
    Novel(const string &subject, const string &t, const string &isbn, const string &author, float price);

    // static method to read
    static Novel readNovelFromJSON(json &j);

    // getters
    string getNovelSubject();
    json getJSONForNovels();

    // setters
    void setSubject(string &newSubject);

    friend ostream & operator << (ostream& os , Novel& novel);
    friend istream & operator >> (istream& is , Novel& novel);
};
#endif