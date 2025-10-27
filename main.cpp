#include "Student.h"

int main() {
    Student s1;
    s1.displayInfo();
    s1.setName("Ali");
    s1.setAge(20);
    s1.setRollNo(101);
    s1.setGPA(3.8);
    s1.displayInfo();
    s1.calculateGrade();

    cout << endl;

    Student s2("Sara", 21, 102, 3.2);
    s2.displayInfo();
    s2.calculateGrade();

    cout << endl;

    Student s3("Hamza", 19, 103, 2.4);
    s3.displayInfo();
    s3.calculateGrade();

    return 0;
}
