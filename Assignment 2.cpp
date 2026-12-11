#include <iostream>
#include <string>

using namespace std;

class Book {
private:
    int bookID;
    string title;
    float price;

public:
    // a) Default constructor
    Book()
        : bookID(0), title("Unknown"), price(0.0f) {
        cout << "Default constructor called for Book ID: " << bookID << endl;
    }

    // b) Parameterized constructor
    Book(int id, const string& t, float p)
        : bookID(id), title(t), price(p) {
        cout << "Parameterized constructor called for Book: " << title << endl;
    }

    // Helper function to display book details
    void display() const {
        cout << "Book ID: " << bookID 
             << " | Title: " << title 
             << " | Price: $" << price << endl;
    }

    // c) Destructor
    ~Book() {
        cout << "Destructor called: Book record '" << title << "' (ID: " << bookID << ") is being destroyed." << endl;
    }
};

int main() {
    // Creating an object using the default constructor
    Book book1;
    book1.display();

    cout << "----------------------------------------" << endl;

    // Creating an object using the parameterized constructor
    Book book2(101, "The C++ Programming Language", 59.99f);
    book2.display();

    cout << "----------------------------------------" << endl;

    // Destructors will automatically be called in reverse order of creation when main() ends
    return 0;
}