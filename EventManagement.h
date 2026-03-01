//
// Created by JeRRy on 5/12/2024.
//
#include "Event.h"
#include <vector>
#include <algorithm>
#include <sstream>
#ifndef P1_EVENTMANAGEMENT_H
#define P1_EVENTMANAGEMENT_H

template<class T>
class EventManagement {

    vector<Event<T>> events;
public:
    // Add an event to the collection
    void addEvent(const Event<T>& event) {
        events.push_back(event);
        cout << "Event added...." << endl;
    }

    // Remove an event from the collection
    void removeEvent(const string& id) {
        auto it = std::find_if(events.begin(), events.end(), [&](const Event<T>& event) {
            return event.eventId == id;
        });
        if (it != events.end()) {
            events.erase(it);
        }
    }

    // Display all events in the collection
    void displayEvents() const {
        for (const auto& event : events) {
            event.displayDetails();
            cout << endl;
        }
    }


};


#endif //P1_EVENTMANAGEMENT_H
