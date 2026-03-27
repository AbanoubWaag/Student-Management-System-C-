#include "StudentSystem.h"
#include <iostream>
#include <algorithm>

using namespace std;

vector<Student>::iterator StudentSystem::findStudent(int id) {
    return find_if(students.begin(), students.end(),
        [id](const Student& s) { return s.getId() == id; });
}

void StudentSystem::addStudent() {
    int id;
    string name;
    double gpa;

    cout << "Enter ID: ";
    cin >> id;

    if (findStudent(id) != students.end()) {
        cout << "Student already exists!\n";
        return;
    }

    cout << "Enter Name: ";
    cin.ignore();
    getline(cin, name);

    cout << "Enter GPA: ";
    cin >> gpa;

    if (gpa < 0.0 || gpa > 4.0) {
        cout << "Invalid GPA!\n";
        return;
    }

    students.emplace_back(id, name, gpa);
    cout << "Student added.\n";
}

void StudentSystem::removeStudent() {
    int id;
    cout << "Enter ID: ";
    cin >> id;

    auto it = findStudent(id);
    if (it != students.end()) {
        students.erase(it);
        cout << "Removed.\n";
    }
    else {
        cout << "Not found.\n";
    }
}

void StudentSystem::searchStudent() {
    int id;
    cout << "Enter ID: ";
    cin >> id;

    auto it = findStudent(id);
    if (it != students.end())
        it->display();
    else
        cout << "Not found.\n";
}

void StudentSystem::displayAll() {
    if (students.empty()) {
        cout << "No students.\n";
        return;
    }

    for (const auto& s : students)
        s.display();
}

void StudentSystem::enrollStudent() {
    int id;
    string course;

    cout << "Enter ID: ";
    cin >> id;

    auto it = findStudent(id);
    if (it == students.end()) {
        cout << "Student not found.\n";
        return;
    }

    cout << "Enter Course: ";
    cin.ignore();
    getline(cin, course);

    it->enrollCourse(course);
    cout << "Course added.\n";
}

void StudentSystem::showCourses() {
    int id;
    cout << "Enter ID: ";
    cin >> id;

    auto it = findStudent(id);
    if (it != students.end())
        it->showCourses();
    else
        cout << "Not found.\n";
}

void StudentSystem::sortStudents() {
    sort(students.begin(), students.end(),
        [](const Student& a, const Student& b) {
            return a.getGPA() > b.getGPA();
        });

    cout << "Sorted by GPA.\n";
}