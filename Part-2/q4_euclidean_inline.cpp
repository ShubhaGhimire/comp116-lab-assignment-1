#include <iostream>
#include <cmath>
using namespace std;

inline double dist2D(double x1, double y1, double x2, double y2) {
    return hypot(x2 - x1, y2 - y1);
}

int main() {
    double x1, y1, x2, y2;
    cin >> x1 >> y1 >> x2 >> y2;
    cout << dist2D(x1, y1, x2, y2) << "\n";
    return 0;
}