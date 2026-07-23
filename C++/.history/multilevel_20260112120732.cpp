#include <iostream>
using namespace std;

// 1st class
class Student {
protected:
    int roll_no;

public:
    void getRollNo() {
        cout << "Enter Roll Number: ";
        cin >> roll_no;
    }

    void showRollNo() {
        cout << "Roll Number: " << roll_no << endl;
    }
};

// 2nd class
class Test : public Student {
protected:
    int sub1, sub2;

public:
    void getMarks() {
        cout << "Enter marks of Subject 1: ";
        cin >> sub1;
        cout << "Enter marks of Subject 2: ";
        cin >> sub2;
    }
};

// 3rd class
class Result : public Test {
public:
    void displayResult() {
        int total = sub1 + sub2;
        showRollNo();
        cout << "Subject 1 Marks: " << sub1 << endl;
        cout << "Subject 2 Marks: " << sub2 << endl;
        cout << "Total Marks: " << total << endl;
    }
};

int main() {
    Result r;
    r.getRollNo();
    r.getMarks();
    r.displayResult();
    return 0;
}
