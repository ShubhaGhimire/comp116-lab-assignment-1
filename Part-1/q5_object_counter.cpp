#include <iostream>
using namespace std;

class Counter {
private:
    static int count;

public:
    Counter() { ++count; }
    static int getCount() { return count; }
};

int Counter::count = 0;

int main() {
    Counter a, b;
    {
        Counter c;
        cout << "Inside block: " << Counter::getCount() << "\n";
    }
    cout << "Total created: " << Counter::getCount() << "\n";
    return 0;
}