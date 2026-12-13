#include <iostream>
#include <string>
using namespace std;

struct Book {
    string title;
    string author;
    bool available;
};

int main() {
    Book books[3] = {
        {"C++ Basics", "Bjarne", true},
        {"Data Structures", "Mark", true},
        {"Algorithms", "Thomas", true}
    };

    int choice;
    string name;

    do {
        cout << "\n--- Library Management System ---\n";
        cout << "1. Show all books\n";
        cout << "2. Search for a book\n";
        cout << "3. Borrow a book\n";
        cout << "4. Return a book\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;
        cin.ignore();

        if (choice == 1) {
            for (int i = 0; i < 3; i++) {
                cout << books[i].title << " - "
                     << books[i].author << " - ";
                if (books[i].available)
                    cout << "Available\n";
                else
                    cout << "Borrowed\n";
            }
        }

        else if (choice == 2) {
            cout << "Enter book name: ";
            getline(cin, name);
            bool found = false;

            for (int i = 0; i < 3; i++) {
                if (books[i].title == name) {
                    cout << "Book found: " << books[i].author << endl;
                    found = true;
                }
            }

            if (!found)
                cout << "Book not found\n";
        }

        else if (choice == 3) {
            cout << "Enter book name to borrow: ";
            getline(cin, name);

            for (int i = 0; i < 3; i++) {
                if (books[i].title == name && books[i].available) {
                    books[i].available = false;
                    cout << "Book borrowed successfully\n";
                }
                else 
                cout << "Book not borrowed" << endl;
            }
        }

        else if (choice == 4) {
            cout << "Enter book name to return: ";
            getline(cin, name);

            for (int i = 0; i < 3; i++) {
                if (books[i].title == name && !books[i].available) {
                    books[i].available = true;
                    cout << "Book returned successfully\n";
                }
                else 
                cout<< " Book not returned "<< endl;
            }
        }

    } while (choice != 5);

    cout << "Thank you for using the library system\n";
    return 0;
}
