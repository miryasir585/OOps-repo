#include <iostream>
#include <string>
using namespace std;

class Person {
protected:
    string name;
public:
    void setName(string n) { name = n; }
    string getName() { return name; }
};

class Student : virtual public Person {
protected:
    string course;
public:
    void setCourse(string c) { course = c; }
};

class Employee : virtual public Person {
protected:
    double salary;
public:
    void setSalary(double s) { salary = s; }
};

class TeachingAssistant : public Student, public Employee {
public:
    void display() {
        cout << "Name: " << getName() << "\nCourse: " << course
             << "\nSalary: " << salary << endl;
    }
};

int main() {
    TeachingAssistant t;
    t.setName("Asha");
    t.setCourse("MCA");
    t.setSalary(15000);
    t.display();

    Person *p1 = static_cast<Student*>(&t);
    Person *p2 = static_cast<Employee*>(&t);
    cout << "Address via Student : " << p1 << endl;
    cout << "Address via Employee: " << p2 << endl;
    cout << (p1 == p2 ? "Only one Person exists\n" : "Two Persons exist\n");
    return 0;
}