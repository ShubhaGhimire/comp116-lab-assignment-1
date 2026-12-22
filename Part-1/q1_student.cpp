#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    int rollno, year;
    string name, program, email;

public:
    void input() {
        cout << "Enter roll number: ";
        cin >> rollno;
        cin.ignore();
        cout << "Enter name: ";
        getline(cin, name);
        cout << "Enter year: ";
        cin >> year;
        cin.ignore();
        cout << "Enter program: ";
        getline(cin, program);
        cout << "Enter email: ";
        getline(cin, email);
    }

    void display() const {
        cout << "\nRoll No: " << rollno << "\nName: " << name
             << "\nYear: " << year << "\nProgram: " << program
             << "\nEmail: " << email << "\n";
    }
};

int main() {
    Student s;
    s.input();
    s.display();
    return 0;
}