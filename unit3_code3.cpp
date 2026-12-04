#include <iostream>
#include <string>
using namespace std;

// Base Class
class Person {
protected:
    string name;
    int age;

public:
    Person(string n, int a) {
        name = n;
        age = a;
    }

    void display() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

// Derived Class 1
class Student : virtual public Person {
protected:
    int rollNumber;
    string course;

public:
    Student(string n, int a, int r, string c)
        : Person(n, a) {
        rollNumber = r;
        course = c;
    }
};

// Derived Class 2
class Employee : virtual public Person {
protected:
    int employeeID;
    float salary;

public:
    Employee(string n, int a, int id, float s)
        : Person(n, a) {
        employeeID = id;
        salary = s;
    }
};

// Hybrid Inheritance
class WorkingStudent : public Student, public Employee {
private:
    int workHours;

public:
    WorkingStudent(string n, int a, int r, string c,
                   int id, float s, int h)
        : Person(n, a),
          Student(n, a, r, c),
          Employee(n, a, id, s) {
        workHours = h;
    }

    void displayWorkingStudent() {
        cout << "=== Working Student Details ===" << endl;

        Person::display();

        cout << "Roll Number: " << rollNumber << endl;
        cout << "Course: " << course << endl;
        cout << "Employee ID: " << employeeID << endl;
        cout << "Salary: " << salary << endl;
        cout << "Work Hours: " << workHours << endl;
    }
};

// Base Class 1
class Base1 {
public:
    void show() {
        cout << "Base1 Show" << endl;
    }
};

// Base Class 2
class Base2 {
public:
    void show() {
        cout << "Base2 Show" << endl;
    }
};

// Ambiguity Resolution
class Derived : public Base1, public Base2 {
public:
    void resolveAmbiguity() {
        Base1::show();
        Base2::show();
    }
};

// Main Function
int main() {
    WorkingStudent ws("Bob", 25, 202, "CS", 5001, 45000, 20);

    ws.displayWorkingStudent();

    cout << "\n=== Ambiguity Resolution ===" << endl;

    Derived d;
    d.resolveAmbiguity();

    return 0;
}