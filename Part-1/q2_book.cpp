#include <iostream>
#include <string>
using namespace std;

class Book {
private:
    string title, author;
    float price;

public:
    void setTitle(const string& t) { title = t; }
    void setAuthor(const string& a) { author = a; }
    void setPrice(float p) { price = p; }

    string getTitle() const { return title; }
    string getAuthor() const { return author; }
    float getPrice() const { return price; }
};

int main() {
    Book b1, b2;

    b1.setTitle("Object-Oriented Programming in C++");
    b1.setAuthor("Robert Lafore");
    b1.setPrice(850.0f);

    b2.setTitle("The C++ Programming Language");
    b2.setAuthor("Bjarne Stroustrup");
    b2.setPrice(1200.0f);

    cout << b1.getTitle() << " | " << b1.getAuthor() << " | " << b1.getPrice() << "\n";
    cout << b2.getTitle() << " | " << b2.getAuthor() << " | " << b2.getPrice() << "\n";
    return 0;
}