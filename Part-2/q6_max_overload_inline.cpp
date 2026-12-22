#include <iostream>
using namespace std;

inline int maxVal(int a, int b) {
    return (a > b) ? a : b;
}

double maxVal(double a, double b) {
    return (a > b) ? a : b;
}

inline int maxVal(int a, int b, int c) {
    return maxVal(maxVal(a, b), c);
}

int main() {
    cout << maxVal(4, 9) << "\n";
    cout << maxVal(4.2, 1.8) << "\n";
    cout << maxVal(4, 9, 2) << "\n";
    return 0;
}