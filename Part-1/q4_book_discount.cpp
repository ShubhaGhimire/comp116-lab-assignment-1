#include <iostream>
#include <string>
using namespace std;

class Book {
private:
    string title, author;
    float price;

    float discountPrice(float pct) const {
        return price - (price * pct / 100.0f);
    }

public:
    Book(const string& t, const string& a, float p)
        : title(t), author(a), price(p) {}

    float getDiscountedPrice(float pct) const {
        return discountPrice(pct);
    }
};

int main() {
    Book b("Clean Code", "Robert C. Martin", 950.0f);
    cout << "Discounted (15%): " << b.getDiscountedPrice(15.0f) << "\n";
    return 0;
}