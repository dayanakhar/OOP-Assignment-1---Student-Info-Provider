#ifndef STUDENT_H
#define STUDENT_H

#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string StudentName;
    int StudentAge;
    int StudentRollNumber;
    float StudentGPA;

public:
    //constructors
    Student(); //default constructor
    Student(string Name, int Age, int RollNum, float GPA); //rarameterized constructor

    //destructor
    ~Student();

    //setters
    void setName(string Name);
    void setAge(int Age);
    void setRollNo(int RollNum);
    void setGPA(float GPA);

    //getters
    string getName();
    int getAge();
    int getRollNo();
    float getGPA();

    //methods
    void displayInfo();
    void calculateGrade();
};

#endif