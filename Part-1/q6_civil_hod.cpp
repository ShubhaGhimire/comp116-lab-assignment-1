#include <iostream>
#include <string>
using namespace std;

class Civil {
private:
    int year, rollno;
    string name;
    static string hod_name;

public:
    void setData(int y, int r, const string& n) {
        year = y;
        rollno = r;
        name = n;
    }

    int getYear() const { return year; }
    int getRollNo() const { return rollno; }
    string getName() const { return name; }

    static string getHOD() { return hod_name; }
    static void changeHOD(const string& h) { hod_name = h; }
};

string Civil::hod_name = "Dr. Sharma";

int main() {
    Civil c[2];
    c[0].setData(2, 1, "Aarav");
    c[1].setData(2, 2, "Sita");

    for (int i = 0; i < 2; ++i) {
        cout << c[i].getYear() << " " << c[i].getRollNo() << " "
             << c[i].getName() << " HOD: " << Civil::getHOD() << "\n";
    }

    Civil::changeHOD("Prof. Adhikari");
    cout << "Updated HOD: " << Civil::getHOD() << "\n";
    return 0;
}