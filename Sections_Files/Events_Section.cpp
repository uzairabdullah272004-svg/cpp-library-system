//
// Created by JeRRy on 5/12/2024.
//

#include "Events_Section.h"

void eventMenu() {
    int Choice = 0;
    EventManagement<string> eventManagement;
    int choice = 0;
    do {
        cout << "-------------------------------------" << endl;
        cout << "0. Exit" << endl;
        cout << "1. Add Event" << endl;
        cout << "2. Remove Event" << endl;
        cout << "3. Display Events" << endl;
        cin >> choice;
        if (choice == 0) {
            return;
        } else if (choice == 1) {

            cout << "0. Exit." << endl;
            cout << "1. Normal Event." << endl;
            cout << "2. Seminar." << endl;
            cin >> Choice;
            if (Choice == 0) {
                return;
            } else if (Choice == 1) {
                Event<string> event("Book Reading: The Great Work", "Join us for a discussion on The Great Gatsby",
                                    "15-05-2024", "E1");
                eventManagement.addEvent(event);
            } else if (Choice == 2) {
                EventManagement<int> eventM;
                Event<int> seminar(123456, "Join us to explore the latest advancements in AI", "2024-07-10", "E3");
                eventM.addEvent(seminar);
            }
        } else if (choice == 2) {
            eventManagement.removeEvent("E1");
        } else if (choice == 3) {

            cout << "0. Exit." << endl;
            cout << "1. Normal Event." << endl;
            cout << "2. Seminars." << endl;
            cin >> Choice;
            if (Choice == 0) {
                return;
            } else if (Choice == 1) {

                eventManagement.displayEvents();
            } else if (Choice == 2) {
                EventManagement<int> eventM;
                eventM.displayEvents();
            }
        } else if (cin.fail()) {
            cout << "Invalid choice ..." << endl;
            cout << "Returning" << endl;
        } else {
            cout << "Invalid choice ..." << endl;
            cout << "Returning" << endl;
        }

    } while (true);


}