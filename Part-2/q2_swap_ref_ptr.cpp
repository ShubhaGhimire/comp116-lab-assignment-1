#include <iostream>
using namespace std;

void swapRef(int& a, int& b) {
    int t = a;
    a = b;
    b = t;
}

void swapPtr(int* a, int* b) {
    if (!a || !b) return;
    int t = *a;
    *a = *b;
    *b = t;
}

int main() {
    int x = 3, y = 7;
    swapRef(x, y);
    cout << x << " " << y << "\n";
    swapPtr(&x, &y);
    cout << x << " " << y << "\n";
    return 0;
}