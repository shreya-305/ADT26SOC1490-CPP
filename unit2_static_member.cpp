#include <iostream>
#include <string>
using namespace std;

// 1. Static Members Example
class StaticExample {
private:
    static int count;
    int id;

public:
    StaticExample() {
        count++;
        id = count;
    }

    static void showCount() {
        cout << "Total Objects Created: " << count << endl;
    }

    void display() const {
        cout << "Object ID: " << id << endl;
    }
};

int StaticExample::count = 0;


// 2. Friend Function Example
class ClassA;
class ClassB;

class ClassA {
private:
    int valueA;

public:
    ClassA(int v) : valueA(v) {}

    friend void compareValues(const ClassA &a, const ClassB &b);
};

class ClassB {
private:
    int valueB;

public:
    ClassB(int v) : valueB(v) {}

    friend void compareValues(const ClassA &a, const ClassB &b);
};

void compareValues(const ClassA &a, const ClassB &b) {
    cout << "Value in ClassA: " << a.valueA << endl;
    cout << "Value in ClassB: " << b.valueB << endl;

    if (a.valueA > b.valueB)
        cout << "ClassA value is greater" << endl;
    else if (a.valueA < b.valueB)
        cout << "ClassB value is greater" << endl;
    else
        cout << "Both values are equal" << endl;
}


// 3. Friend Class Example
class SecretData {
private:
    string password;
    int secretNumber;

public:
    SecretData(string p, int n)
        : password(p), secretNumber(n) {}

    friend class FriendClassExample;
};

class FriendClassExample {
public:
    void displaySecret(const SecretData &s) {
        cout << "Password: " << s.password << endl;
        cout << "Secret Number: " << s.secretNumber << endl;
    }
};


// Main Function
int main() {
    cout << "=== Static Members ===" << endl;

    StaticExample s1, s2, s3;
    StaticExample::showCount();

    cout << "\n=== Friend Function ===" << endl;

    ClassA a(50);
    ClassB b(30);

    compareValues(a, b);

    cout << "\n=== Friend Class ===" << endl;

    SecretData secret("myPassword123", 999);
    FriendClassExample friendObj;

    friendObj.displaySecret(secret);

    return 0;
}
