#include <iostream>
#include <string>
using namespace std;

class Book {
protected:
    int id;
    string title;
    bool issued;

public:
    Book() {
        id = 0;
        title = "";
        issued = false;
    }

    virtual void display() {
        cout << "ID: " << id
             << " | Title: " << title
             << " | Status: " << (issued ? "Issued" : "Available")
             << endl;
    }

    int getId() {
        return id;
    }

    bool isIssued() {
        return issued;
    }

    void setIssued(bool value) {
        issued = value;
    }
};

class PrintedBook : public Book {
public:
    void addBook(int bookId, string bookTitle) {
        id = bookId;
        title = bookTitle;
        issued = false;
    }

    void display() override {
        cout << "Printed Book - ID: " << id
             << " | Title: " << title
             << " | Status: " << (issued ? "Issued" : "Available")
             << endl;
    }
};

class Library {
private:
    PrintedBook books[50];
    int count = 0;

public:
    void addBook() {
        if (count == 50) {
            cout << "Library is full.\n";
            return;
        }

        int bookId;
        string bookTitle;

        cout << "Enter book ID: ";
        cin >> bookId;

        cout << "Enter book title: ";
        getline(cin >> ws, bookTitle);

        books[count].addBook(bookId, bookTitle);
        count++;

        cout << "Book added.\n";
    }

    void viewBooks() {
        if (count == 0) {
            cout << "No books in library.\n";
            return;
        }

        for (int i = 0; i < count; i++) {
            books[i].display();
        }
    }

    void issueBook() {
        int searchId;

        cout << "Enter book ID to issue: ";
        cin >> searchId;

        for (int i = 0; i < count; i++) {
            if (books[i].getId() == searchId) {
                if (books[i].isIssued()) {
                    cout << "Book is already issued.\n";
                } else {
                    books[i].setIssued(true);
                    cout << "Book issued.\n";
                }
                return;
            }
        }

        cout << "Book not found.\n";
    }

    void returnBook() {
        int searchId;

        cout << "Enter book ID to return: ";
        cin >> searchId;

        for (int i = 0; i < count; i++) {
            if (books[i].getId() == searchId) {
                if (books[i].isIssued()) {
                    books[i].setIssued(false);
                    cout << "Book returned.\n";
                } else {
                    cout << "Book was not issued.\n";
                }
                return;
            }
        }

        cout << "Book not found.\n";
    }
};

int main() {
    cout << "This project is made by AAMIR JAMAL" << endl;
    cout << "25DCS7001" << endl;

    Library library;
    int choice;

    do {
        cout << "\n--- Library Management System ---\n";
        cout << "1. Add book\n";
        cout << "2. View books\n";
        cout << "3. Issue book\n";
        cout << "4. Return book\n";
        cout << "5. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) {
            library.addBook();
        } else if (choice == 2) {
            library.viewBooks();
        } else if (choice == 3) {
            library.issueBook();
        } else if (choice == 4) {
            library.returnBook();
        } else if (choice == 5) {
            cout << "Goodbye!\n";
        } else {
            cout << "Invalid choice.\n";
        }

    } while (choice != 5);

    return 0;
}