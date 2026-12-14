#include <iostream>
#include <string>
using namespace std;

class Book {
public:
    Book(string s) {
        title = s;
    }

    friend void printTitle(Book b);

private:
    string title;
};

void printTitle(Book b) {
    cout << "Book title: " << b.title << endl;
}

int main() {
    Book book1("Object Oriented Programming");

    printTitle(book1);

    return 0;
}
