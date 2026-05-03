#include <iostream>
#include <string>
using namespace std;

class Book {
public:
    string title;
    string author;
    string ISBN;

    void setDetails(const string& title, const string& author, const string& ISBN) {
        Book::title = title;
        Book::author = author;
        Book::ISBN = ISBN;
    }
};

class Library {
    Book books[100];
    int count = 0;

public:
    bool addNewBook(const string& title, const string& author, const string& ISBN) {
        if (count >= 100) return false;
        books[count].setDetails(title, author, ISBN);
        count++;
        return true;
    }

    bool removeBooks(const string& ISBN);

    void displayDetails() {
        for (int i = 0; i < count; i++) {
            cout << books[i].title << " | " << books[i].author << " | " << books[i].ISBN << "\n";
        }
    }
};

bool Library::removeBooks(const string& ISBN) {
    for (int i = 0; i < count; i++) {
        if (books[i].ISBN == ISBN) {
            for (int j = i; j < count - 1; j++) {
                books[j] = books[j + 1];
            }
            count--;
            return true;
        }
    }
    return false;
}

int main() {
    Library lib;

    string t1 = "C++ Primer", a1 = "Stanley", i1 = "111";
    string t2 = "Clean Code", a2 = "Robert", i2 = "222";
    string t3 = "Effective C++", a3 = "Scott", i3 = "333";
    string t4 = "Design Patterns", a4 = "GoF", i4 = "444";
    string t5 = "Refactoring", a5 = "Martin", i5 = "555";

    lib.addNewBook(t1, a1, i1);
    lib.addNewBook(t2, a2, i2);
    lib.addNewBook(t3, a3, i3);
    lib.addNewBook(t4, a4, i4);
    lib.addNewBook(t5, a5, i5);

    cout << "All Books:\n";
    lib.displayDetails();

    string removeISBN = "333";
    lib.removeBooks(removeISBN);

    cout << "\nAfter removing book with ISBN 333:\n";
    lib.displayDetails();

    return 0;
}