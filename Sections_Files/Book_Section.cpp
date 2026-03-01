#include "Book_Section.h"

int customChoice = 0;
string titleForCustomActions;

void bookSection() {
    cout << "<-----------------(BOOK SECTION)----------------->"
         << "\n";
    int choice = 0;
    cout << "\n";
    cout << "-----------------------------------------" << endl;
    cout << "0.Exit." << endl;
    cout << "1.Add Book." << endl;
    cout << "2.Remove Book." << endl;
    cout << "3.Search Book." << endl;
    cout << "4.Edit Book." << endl;
    cout << "5.Display Books." << endl;
    cout << "<----------------------------------------------------->" << endl;
    cout << "6.Issue Book." << endl;
    cout << "7.Return Book." << endl;
    cout << "-----------------------------------------" << endl;
    cout << "Enter your choice:";
    cin >> choice;
    if (choice == 0) {

        cout << "Returning to the menu" << endl;
        return;
    } else if (choice == 1) {
        string title;
        string isbn;
        string author;
        string genre;
        string subject;
        cout << "-----------------ADD BOOK SECTION-----------------" << endl;

        int type = 0;
        cout << "0.Exit" << endl;
        cout << "1.Add Comic" << endl;
        cout << "2.Add Novel" << endl;
        cin >> type;
        if (type == 0) {
            cout << "Exiting to main menu.. " << endl;
            return;
        } else if (type == 1) {
            Comic comic;
            cin >> comic;
            Library::getInstance()->addBook(comic, Novel(), 1);
        } else if (type == 2) {
            Novel novel;
            cin >> novel;
            Library::getInstance()->addBook(Comic(), novel, 2);
        } else if (cin.fail()) {
            cout << "Invalid Input. " << endl;
            return;
        } else {
            cout << "Invalid Input. " << endl;
            return;
        }
    } else if (choice == 2) {
        cout << "-----------------(REMOVE BOOK SECTION)-----------------" << endl;
        cout << "0.Exit" << endl;
        cout << "1.Remove Comic." << endl;
        cout << "2.Remove Novel." << endl;
        cin >> customChoice;
        if (customChoice == 0) {
            return;
        } else if (customChoice == 1) {
            cin.ignore();
            cout << "Enter the title of Comic to find and remove it:";
            getline(cin, titleForCustomActions);
            Library::getInstance()->removeBook(titleForCustomActions, customChoice);
        } else if (customChoice == 2) {
            cin.ignore();
            cout << "Enter the title of Novel to find and remove it:";
            getline(cin, titleForCustomActions);
            Library::getInstance()->removeBook(titleForCustomActions, customChoice);
        } else if (cin.fail()) {
            cout << "Invalid Input. " << endl;
            return;
        } else {
            cout << "Invalid Input. " << endl;
            return;
        }
    } else if (choice == 3) {
        cout << "-----------------(SEARCH BOOK SECTION)-----------------" << endl;
        cout << "0.Exit" << endl;
        cout << "1.Find Comic." << endl;
        cout << "2.Find Novel." << endl;
        cin >> customChoice;
        if (customChoice == 0) {
            return;
        } else if (customChoice == 1) {
            cin.ignore();
            cout << "Enter the title of Comic to check its availability:";
            getline(cin, titleForCustomActions);
            Library::getInstance()->checkAvailability(titleForCustomActions, customChoice);
        } else if (customChoice == 2) {
            cin.ignore();
            cout << "Enter the title of Novel to check its availability:";
            getline(cin, titleForCustomActions);
            Library::getInstance()->checkAvailability(titleForCustomActions, customChoice);
        } else if (cin.fail()) {
            cout << "Invalid Input. " << endl;
            return;
        } else {
            cout << "Invalid Input. " << endl;
            return;
        }
    } else if (choice == 4) {
        cout << "-----------------(EDIT BOOK SECTION)-----------------" << endl;
        cout << "0.Exit" << endl;
        cout << "1.Edit Comic." << endl;
        cout << "2.Edit Novel." << endl;
        cin >> customChoice;
        if (customChoice == 0) {
            return;
        } else if (customChoice == 1) {
            cin.ignore();
            cout << "Enter the title of Comic to find and edit it:";
            getline(cin, titleForCustomActions);
            Library::getInstance()->editBook(titleForCustomActions, customChoice);
        } else if (customChoice == 2) {
            cin.ignore();
            cout << "Enter the title of Novel to find and edit it:";
            getline(cin, titleForCustomActions);
            Library::getInstance()->editBook(titleForCustomActions, customChoice);
        } else if (cin.fail()) {
            cout << "Invalid Input. " << endl;
            return;
        } else {
            cout << "Invalid Input. " << endl;
            return;
        }
    } else if (choice == 5) {
        int displayChoice = 0;
        cout << "0.Exit." << endl;
        cout << "1.Display Comics." << endl;
        cout << "2.Display Novels." << endl;
        cin >> displayChoice;
        if (displayChoice == 0) {
            return;
        } else if (displayChoice == 1) {
            Library::getInstance()->displayComics();
        } else if (displayChoice == 2) {
            Library::getInstance()->displayNovels();
        } else if (cin.fail()) {
            cout << "Invalid Input. " << endl;
            return;
        } else {
            cout << "Invalid Input. " << endl;
            return;
        }
    } else if (choice == 6) {
        string isbn;
        int type = 0;
        cout << "0.Exit" << endl;
        cout << "1.Issue Comic" << endl;
        cout << "2.Issue Novel" << endl;
        cin >> type;
        if (type == 0) {
            cout << "Exiting to main menu.. " << endl;
            return;
        } else if (type == 1) {
            Library::getInstance()->displayComics();
            cout << "Enter the ISBN to issue the Comic: " << endl;
            cin.ignore();
            getline(cin, isbn);
            Library::getInstance()->issueABook(isbn, type);
        } else if (type == 2) {
            Library::getInstance()->displayNovels();
            cout << "Enter the ISBN to issue the Novel: " << endl;
            cin.ignore();
            getline(cin, isbn);
            Library::getInstance()->issueABook(isbn, type);
        }
    } else if (choice == 7) {
        string isbn;
        int type = 0;
        cout << "0.Exit" << endl;
        cout << "1.Return Comic" << endl;
        cout << "2.Return Novel" << endl;
        cin >> type;
        if (type == 0) {
            cout << "Exiting to main menu.. " << endl;
            return;
        } else if (type == 1) {
            Library::getInstance()->displayComics();
            cout << "Enter the ISBN to issue the Comic: " << endl;
            cin.ignore();
            getline(cin, isbn);
            Library::getInstance()->returnABook(isbn, type);
        } else if (type == 2) {
            Library::getInstance()->displayNovels();
            cout << "Enter the ISBN to issue the Novel: " << endl;
            cin.ignore();
            getline(cin, isbn);
            Library::getInstance()->returnABook(isbn, type);
        } else if (cin.fail()) {
            cout << "Invalid Choice..." << endl;
            cout << "Returning to the menu" << endl;
            return;
        } else {
            cout << "Invalid Choice..." << endl;
            cout << "Returning to the menu" << endl;
            return;
        }
    }
}