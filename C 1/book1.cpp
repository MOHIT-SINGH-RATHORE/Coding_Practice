#include<iostream>
#include<string>
using namespace std;

class Book {
    protected:
        string title;
        double price;
    public:
        virtual void read() {
            cout << "Enter Title of the Book: ";
            cin.ignore(); // Ignore any newline character left in the input buffer
            getline(cin, title);
            cout << "Enter price of the Book: ";
            cin >> price;
        }
        virtual void display() {
            cout << "Title: " << title << endl;
            cout << "Price: " << price << endl;
        }
        virtual ~Book() {} // Virtual destructor
};

class Textbook : public Book {
    private:
        char classLevel;
        string subName;
    public:
        void read() override {
            Book::read(); // Call base class read to get title and price
            cout << "Enter Class Level of the Textbook (I-V): ";
            cin >> classLevel;
            cout << "Enter Subject Name: ";
            cin.ignore(); // Ignore newline left in the buffer
            getline(cin, subName);
        }
        void display() override {
            Book::display(); // Call base class display for title and price
            cout << "Class Level: " << classLevel << endl;
            cout << "Subject Name: " << subName << endl;
        }
};

class Novel : public Book {
    private:
        string author;
        int pages;
    public:
        void read() override {
            Book::read(); // Call base class read to get title and price
            cout << "Enter The Author: ";
            cin.ignore(); // Ignore newline left in the buffer
            getline(cin, author);
            cout << "Enter Pages of the Book: ";
            cin >> pages;
        }
        void display() override {
            Book::display(); // Call base class display for title and price
            cout << "Author: " << author << endl;
            cout << "Pages: " << pages << endl;
        }
};

int main() {
    Book *bookptr;
    Textbook textbook;
    Novel novel;

    bookptr = &textbook;
    cout << "Enter Details for Textbook: " << endl;
    bookptr->read();
    cout << "\nDisplaying Textbook Details: " << endl;
    bookptr->display();

    bookptr = &novel;
    cout << "\nEnter Details for Novel: " << endl;
    bookptr->read();
    cout << "\nDisplaying Novel Details: " << endl;
    bookptr->display();

    return 0;
}
