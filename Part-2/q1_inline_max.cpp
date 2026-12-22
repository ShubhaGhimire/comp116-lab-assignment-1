#include <iostream>
using namespace std;

inline int maxInt(int a, int b) {
    return (a > b) ? a : b;
}

int main() {
    int a, b;
    cin >> a >> b;
    cout << maxInt(a, b) << "\n";
    return 0;
}