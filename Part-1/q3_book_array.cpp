#include <iostream>
#include <string>
using namespace std;

class Book {
private:
    string title, author;
    float price;

public:
    void setData(const string& t, const string& a, float p) {
        title = t;
        author = a;
        price = p;
    }

    string getTitle() const { return title; }
    string getAuthor() const { return author; }
    float getPrice() const { return price; }
};

int main() {
    Book books[3];

    for (int i = 0; i < 3; ++i) {
        string t, a;
        float p;
        cout << "Book " << i + 1 << " title: ";
        getline(cin >> ws, t);
        cout << "Book " << i + 1 << " author: ";
        getline(cin, a);
        cout << "Book " << i + 1 << " price: ";
        cin >> p;
        books[i].setData(t, a, p);
    }

    for (int i = 0; i < 3; ++i) {
        cout << books[i].getTitle() << " - " << books[i].getAuthor()
             << " (" << books[i].getPrice() << ")\n";
    }
    return 0;
}