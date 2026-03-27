#  Student Management System (C++)

##  Project Overview

This project is a **C++ console-based application** designed to manage students and their enrolled courses.
It demonstrates the use of **Object-Oriented Programming (OOP)** principles along with **STL containers and algorithms**.

The system provides a **menu-driven interface** that allows users to perform various operations such as adding students, enrolling them in courses, and sorting them by GPA.

---

##  Features

*  Add Student (ID, Name, GPA)
*  Remove Student (by ID)
*  Search Student (by ID)
*  Display All Students
*  Enroll Student in Course
*  Show Student Courses
*  Sort Students by GPA
*  Exit Application

---

##  OOP Concepts Used

* **Encapsulation**

  * Data members are private and accessed via public methods.

* **Inheritance**

  * `Student` class inherits from `Person`.

* **Constructors**

  * Used to initialize objects.

* **Member Functions**

  * Handle operations like displaying data and enrolling courses.

---

##  Technical Details

### ✔ STL Containers Used

* `vector` → to store students
* `set` → to store unique courses

### ✔ STL Algorithms Used

* `find_if()` → to search for students
* `sort()` → to sort students by GPA

---

##  Constraints Handled

* Each student has a **unique ID**
* GPA must be between **0.0 and 4.0**
* No duplicate courses per student
* Input validation to prevent crashes

---

##  Project Structure

```
StudentSystem/
│
├── main.cpp
├── Person.h
├── Student.h
├── Student.cpp
├── StudentSystem.h
├── StudentSystem.cpp
```

---

## How to Compile & Run

###  Compile:

```bash
g++ main.cpp Student.cpp StudentSystem.cpp -o app
```

###  Run:

```bash
./app
```

---

##  UML Class Overview

### Person

* name

### Student (inherits Person)

* id
* gpa
* courses (set)

### StudentSystem

* students (vector)

---

##  Future Improvements

*  Save/load data from file
*  Use `map` instead of `vector`
*  Edit student information
*  Improve UI design

---

##  Author

* Abanoub

---

##  License

This project is for educational purposes only.
