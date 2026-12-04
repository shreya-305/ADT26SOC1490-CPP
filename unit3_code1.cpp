#include <iostream>
#include <string>
using namespace std;

// Base Class
class Person {
public:
    string name;
    string college;

    Person() {
        cout << "This is a Person" << endl;
    }

    void getPerson() {
        cout << "Enter Name: ";
        getline(cin, name);

        cout << "Enter College: ";
        getline(cin, college);
    }
};

// Derived Class
class Student : public Person {
public:
    int rollno;

    Student() {
        cout << "This is a Student" << endl;
    }

    void getStudent() {
        cout << "Enter Roll Number: ";
        cin >> rollno;
    }

    void display() {
        cout << "\nHis/Her name is " << name << endl;
        cout << "Studies in " << college << endl;
        cout << "Roll Number is " << rollno << endl;
    }
};

// Main Function
int main() {
    Student obj;

    obj.getPerson();
    obj.getStudent();
    obj.display();

    return 0;
}