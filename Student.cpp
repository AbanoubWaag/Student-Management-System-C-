#include "Student.h"
#include <iostream>

using namespace std;

Student::Student(int i, string n, double g) : Person(n), id(i), gpa(g) {}

int Student::getId() const {
    return id;
}

double Student::getGPA() const {
    return gpa;
}

void Student::setGPA(double g) {
    if (g >= 0.0 && g <= 4.0)
        gpa = g;
    else
        cout << "Invalid GPA!\n";
}

void Student::enrollCourse(string course) {
    courses.insert(course);
}

void Student::showCourses() const {
    if (courses.empty()) {
        cout << "No courses enrolled.\n";
        return;
    }

    for (const auto& c : courses)
        cout << "- " << c << endl;
}

void Student::display() const {
    cout << "ID: " << id << ", Name: " << name << ", GPA: " << gpa << endl;
}