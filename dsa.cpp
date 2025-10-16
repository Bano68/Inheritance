#include <iostream>
#include <string>
using namespace std;

class Person {
private:
    string name;
    int age;
    string gender;

public:
    // Constructor
    Person(string n, int a, string g) {
        name = n;
        age = a;
        gender = g;
    }

    // Setters
    void setName(string n) { name = n; }
    void setAge(int a) { age = a; }
    void setGender(string g) { gender = g; }

    // Getters
    string getName() { return name; }
    int getAge() { return age; }
    string getGender() { return gender; }

    // Display method
    void displayInfo() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Gender: " << gender << endl;
    }
};

// Student class inherits from Person
class Student : public Person {
private:
    string studentID;
    string major;

public:
    // Constructor
    Student(string n, int a, string g, string id, string m)
        : Person(n, a, g), studentID(id), major(m) {}

    // Setters
    void setStudentID(string id) { studentID = id; }
    void setMajor(string m) { major = m; }

    // Getters
    string getStudentID() { return studentID; }
    string getMajor() { return major; }

    // Display method
    void displayStudentInfo() {
        displayInfo(); // Call base class method
        cout << "Student ID: " << studentID << endl;
        cout << "Major: " << major << endl;
    }
};

int main() {
    Person p1("Ahmed", 30, "Male");
    p1.displayInfo();

    // Modify values
    p1.setName("Ali");
    p1.setAge(35);
    p1.setGender("Male");

    cout << "\nUpdated Info:\n";
    p1.displayInfo();

    // Create Student object
    cout << "\nStudent Info:\n";
    Student s1("Sara", 20, "Female", "S12345", "Computer Science");
    s1.displayStudentInfo();

    return 0;
}

