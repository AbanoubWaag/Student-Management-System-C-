#include <iostream>
#include "StudentSystem.h"

using namespace std;

int main() {
    StudentSystem system;
    int choice;

    do {
        cout << "\n===== Menu =====\n";
        cout << "1. Add Student\n";
        cout << "2. Remove Student\n";
        cout << "3. Search Student\n";
        cout << "4. Display All\n";
        cout << "5. Enroll Course\n";
        cout << "6. Show Courses\n";
        cout << "7. Sort by GPA\n";
        cout << "0. Exit\n";
        cout << "Choice: ";
        cin >> choice;

        switch (choice) {
        case 1: system.addStudent(); break;
        case 2: system.removeStudent(); break;
        case 3: system.searchStudent(); break;
        case 4: system.displayAll(); break;
        case 5: system.enrollStudent(); break;
        case 6: system.showCourses(); break;
        case 7: system.sortStudents(); break;
        case 0: cout << "Goodbye!\n"; break;
        default: cout << "Invalid!\n";
        }

    } while (choice != 0);

    return 0;
}
