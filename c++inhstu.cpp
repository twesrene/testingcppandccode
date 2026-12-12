#include <iostream>
#include <string>
using namespace std;

class Person {
private:
    string name;
    int age;

public:
    Person(string n, int a);
    void printName();
    void printAge();
};

class Teacher : public Person {
private:
    string school;

public:
    Teacher(string n, int a, string s);
    void setSchool(string s);
    string getSchool();
};

class Student : public Person {
private:
    string subject;
    int mark;

public:
    Student(string n, int a, string sub, int m);
    void setSubject(string sub);
    string getSubject();
    void setMark(int m);
    int getMark();
};

// Person implementation
Person::Person(string n, int a) {
    name = n;
    age = a;
}

void Person::printName() {
    cout << name;
}

void Person::printAge() {
    cout << age;
}

// Teacher implementation
Teacher::Teacher(string n, int a, string s) : Person(n, a) {
    school = s;
}

void Teacher::setSchool(string s) {
    school = s;
}

string Teacher::getSchool() {
    return school;
}

// Student implementation
Student::Student(string n, int a, string sub, int m) : Person(n, a) {
    subject = sub;
    mark = m;
}

void Student::setSubject(string sub) {
    subject = sub;
}

string Student::getSubject() {
    return subject;
}

void Student::setMark(int m) {
    mark = m;
}

int Student::getMark() {
    return mark;
}

// Main function
int main() {
    Person p("Jack", 20);

    cout << "Person name: ";
    p.printName();

    cout << "\nPerson age: ";
    p.printAge();

    Student newStudent("John", 15, "Science", 80);

    cout << "\n\nStudent name: ";
    newStudent.printName();

    cout << "\nStudent age: ";
    newStudent.printAge();

    cout << "\nStudent favourite subject is "
         << newStudent.getSubject();

    cout << "\nStudent highest mark is "
         << newStudent.getMark();

    Teacher ScienceTeacher("Michael", 30, "Science");

    cout << "\n\nTeacher name: ";
    ScienceTeacher.printName();

    cout << "\nTeacher age: ";
    ScienceTeacher.printAge();

    cout << "\nTeacher teaches in School of "
         << ScienceTeacher.getSchool() << endl;

    return 0;
}
