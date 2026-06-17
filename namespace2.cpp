#include <iostream>
#include <string>
using namespace std;

namespace Student {
    string name = "Alice";
    int    age  = 20;
    void display() {
        cout << "Student - Name: " << name << ", Age: " << age << endl;
    }
}

namespace Teacher {
    string name    = "Mr. Smith";
    string subject = "Mathematics";
    void display() {
        cout << "Teacher - Name: " << name
             << ", Subject: " << subject << endl;
    }
}

int main() {
    Student::display();
    Teacher::display();
    return 0;
}