#ifndef STUDENT_SYSTEM_H
#define STUDENT_SYSTEM_H

#include "Student.h"
#include <vector>

class StudentSystem {
private:
    vector<Student> students;

    vector<Student>::iterator findStudent(int id);

public:
    void addStudent();
    void removeStudent();
    void searchStudent();
    void displayAll();
    void enrollStudent();
    void showCourses();
    void sortStudents();
};

#endif
