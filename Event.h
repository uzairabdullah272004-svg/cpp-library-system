//
// Created by JeRRy on 5/12/2024.
//
#include <iostream>

using namespace std;
#ifndef P1_EVENT_H
#define P1_EVENT_H

template<class T>
class Event {
public:
    T eventTitle;
    string eventDescription;
    string eventId;
    string eventDate;

    Event() {
        this->eventDate = "";
        this->eventDescription = "";
        this->eventId = "";
    }

    Event(const T &title, const string &description, const string &date, const string &id) {
        this->eventTitle = title;
        this->eventDate = date;
        this->eventDescription = description;
        this->eventId = id;
    }

//    friend ostream &operator<<(ostream &os, const Event<T> &e) {
//        os << "----------------------------------------------" << endl;
//        os << "TITLE: " << e.eventTitle << endl;
//        os << "ID: " << e.eventId << endl;
//        os << "DESCRIPTION: " << e.eventDescription << endl;
//        os << "DATE: " << e.eventDate << endl;
//        os << "----------------------------------------------" << endl;
//        return os;
//    }
//
//    friend istream &operator>>(istream &is, const Event<T> &e) {
//        cout << "----------------------------------------------" << endl;
//        cin.ignore();
//        cout << "Enter the title: " << endl;
//        is >> e.eventTitle;
//        cout << "Enter ID: " << endl;
//        getline(is, e.eventId);
//        cout << "Enter Date:(DD-MM-YYYY) " << endl;
//        getline(is, e.eventDate);
//        cout << "Enter Description: " << endl;
//        getline(is, e.eventDescription);
//        cout << "----------------------------------------------" << endl;
//        return is;
//    }

    void displayDetails() const {
        cout << "Title: " << eventTitle << std::endl;
        cout << "ID: " << eventId << std::endl;
        cout << "Description: " << eventDescription << std::endl;
        cout << "Date: " << eventDate << std::endl;

    }


};


#endif //P1_EVENT_H
