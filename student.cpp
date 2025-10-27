#include "Student.h"

//default constructor
Student::Student() {
    StudentName = "Unknown";
    StudentAge = 0;
    StudentRollNumber = 0;
    StudentGPA = 0.0;
}

//parameterized constructor
Student::Student(string Name, int Age, int RollNum, float GPA) {
    StudentName = Name;
    StudentAge = Age;
    StudentRollNumber = RollNum;
    StudentGPA = GPA;
}

//destructor
Student::~Student() {
    cout << "Destructor called for " << StudentName << endl;
}

//setters
void Student::setName(string Name) { 
    StudentName = Name; }

void Student::setAge(int Age) { 
    StudentAge = Age; }

void Student::setRollNo(int RollNum) { 
    StudentRollNumber = RollNum; }

void Student::setGPA(float GPA) { 
    StudentGPA = GPA; }

//getters
string Student::getName() { 
    return StudentName; }

int Student::getAge() { 
    return StudentAge; }

int Student::getRollNo() { 
    return StudentRollNumber; }

float Student::getGPA() { 
    return StudentGPA; }

//display
void Student::displayInfo() {
    cout << "Name: " << StudentName<<endl
        << " Age: " << StudentAge<<endl
        << " Roll No: " << StudentRollNumber<<endl
        << " GPA: " << StudentGPA << endl;
}

//calculate grade
void Student::calculateGrade() {
    if (StudentGPA >= 3.7)
        cout << "Grade: A" << endl;
    else if (StudentAge >= 3.0)
        cout << "Grade: B" << endl;
    else if (StudentAge >= 2.0)
        cout << "Grade: C" << endl;
    else
        cout << "Grade: F" << endl;
}
