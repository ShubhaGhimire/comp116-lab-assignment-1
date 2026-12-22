#include <iostream>
#include <string>
using namespace std;

void display(int v) { cout << v << "\n"; }
void display(float v) { cout << v << "\n"; }
void display(const string& v) { cout << v << "\n"; }

int main() {
    display(10);
    display(3.5f);
    display(string("Hello"));
    return 0;
}