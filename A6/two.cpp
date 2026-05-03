#include <iostream>
#include <string>
using namespace std;

class Book {
public:
    string title;
    string author;
    string ISBN;

    Book() {
        this->title = "";
        this->author = "";
        this->ISBN = "";
    }

    Book(string title, string author, string ISBN) {
        this->title = title;
        this->author = author;
        this->ISBN = ISBN;
    }

    Book(const Book &b) {
        this->title = b.title;
        this->author = b.author;
        this->ISBN = b.ISBN;
    }
};

class Library {
public:
    Book books[100];
    int count;

    Library() {
        this->count = 0;
    }

    bool addNewBook(Book b) {
        if (this->count < 100) {
            this->books[this->count] = b;
            this->count++;
            return true;
        }
        return false;
    }

    bool removeBooks(string ISBN) {
        for (int i = 0; i < this->count; i++) {
            if (this->books[i].ISBN == ISBN) {
                for (int j = i; j < this->count - 1; j++) {
                    this->books[j] = this->books[j + 1];
                }
                this->count--;
                return true;
            }
        }
        return false;
    }

    void displayDetails() {
        for (int i = 0; i < this->count; i++) {
            cout << this->books[i].title << " | " << this->books[i].author << " | " << this->books[i].ISBN << "\n";
        }
    }
};

int main() {
    Library lib;

    Book initListBooks[3] = {
        Book("Book1", "Author1", "111"),
        Book("Book2", "Author2", "222"),
        Book("Book3", "Author3", "333")
    };

    Book* dynamicBooks = new Book[2];
    dynamicBooks[0] = Book("Book4", "Author4", "444");
    dynamicBooks[1] = Book(initListBooks[0]); 

    lib.addNewBook(initListBooks[0]);
    lib.addNewBook(initListBooks[1]);
    lib.addNewBook(initListBooks[2]);
    lib.addNewBook(dynamicBooks[0]);
    lib.addNewBook(dynamicBooks[1]);

    lib.displayDetails();
    
    lib.removeBooks("222");
    cout << "\n";
    
    lib.displayDetails();

    delete[] dynamicBooks;

    return 0;
}