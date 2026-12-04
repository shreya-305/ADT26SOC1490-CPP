
#include <iostream>
using namespace std;

// Base Class 1
class Personal {
public:
    void display() {
        cout << "Personal Details" << endl;
        cout << "Name : XYZ" << endl;
        cout << "Address : YXZ" << endl;
    }
};

// Base Class 2
class Employee {
public:
    void show() {
        cout << "\nEmployee Details" << endl;
        cout << "Employee ID : 101" << endl;
        cout << "Department : YTX" << endl;
    }
};

// Derived Class
class Salary : public Personal, public Employee {
public:
    void salaryDisplay() {
        cout << "\nSalary Details" << endl;
        cout << "Basic Salary = Rs.40000" << endl;
        cout << "HRA & DRA = Rs.10000" << endl;
        cout << "Gross Salary = Rs.50000" << endl;
    }
};

// Main Function
int main() {
    Salary ob;

    ob.display();
    ob.show();
    ob.salaryDisplay();

    return 0;
}