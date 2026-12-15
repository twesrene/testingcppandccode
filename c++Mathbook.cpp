#include<iostream>
using namespace std;
class Book {

public:
    Book(string s) {
        title = s;
        }
protected: 
    string title;
};

class MathsBook : public Book {
    friend void printMathsTitle(MathsBook book) {
    cout << "Maths book title: " << book.title;
}

public:
    MathsBook(string s):Book(s) {}
};

int main(){
    MathsBook mb("Discrete mathematics");

    printMathsTitle(mb);

    return 0;
}
