#include <iostream>
#include <string>
using namespace std;

class Student {
public:
    string name;
    int roll;

    static int nextRoll;

    Student(string n) {
        name = n;
        roll = nextRoll;
        nextRoll++;
    }

    void display() {
        cout << "Roll " << roll
             << ": " << name << endl;
    }
};

// Initialize static variable
int Student::nextRoll = 1;

int main() {
    Student s1("Aamir");
    Student s2("Sana");
    Student s3("Iqra");

    s1.display();
    s2.display();
    s3.display();

    return 0;
}