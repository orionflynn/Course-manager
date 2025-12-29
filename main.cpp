#include "Student.h"
#include "Course.h"
#include <vector>
#include <iostream>



using namespace std;

int main() {
    // Create Courses
    Course cs110(110, "Programming I");
    Course cs111(111, "Intro to CS");
    Course cs120(120, "Programming Design and Concepts");
    Course cs201(201, "CyberSecurity Fundamentals");
    Course cs221(221, "Data Structure and Algorithms");
    Course cs312(312, "Computer Organization");
    Course cs314(314, "Programming Languages");
    Course cs350(350, "Computer Architecture");



    // Add prerequisites
    cs120.addPrerequisite(&cs110);     // CS120 needs CS110
    cs221.addPrerequisite(&cs120);     // CS221 needs CS120
    cs312.addPrerequisite(&cs221);     // CS312 needs CS221
    cs314.addPrerequisite(&cs221);     // CS314 needs CS221
    cs350.addPrerequisite(&cs120);     // CS350 needs CS120



    // Create Student
    Student alice("Alice");
    Student bob("Bob");


    // Attempt enrollments
    /*bool a =*/ alice.enrollInCourse(&cs221);   // Fail
    /*bool b =*/ alice.enrollInCourse(&cs120);   // Fail
    /*bool c =*/ alice.enrollInCourse(&cs110);   // Success
    /*bool d =*/ alice.passCourse(&cs110);       // Success
    /*bool e =*/ alice.enrollInCourse(&cs314);   // Fail
    /*bool f =*/ alice.passCourse(&cs350);       // Fail
    /*bool g =*/ alice.enrollInCourse(&cs120);   // Success
    /*bool h =*/ alice.dropCourse(&cs120);       // Success

    // cout << "a was " << a << endl; //-----------------------------------> TEST
    // cout << "b was " << b << endl; //-----------------------------------> TEST
    // cout << "c was " << c << endl; //-----------------------------------> TEST
    // cout << "d was " << d << endl; //-----------------------------------> TEST
    // cout << "e was " << e << endl; //-----------------------------------> TEST
    // cout << "f was " << f << endl; //-----------------------------------> TEST
    // cout << "g was " << g << endl; //-----------------------------------> TEST
    // cout << "h was " << h << endl; //-----------------------------------> TEST

    return 0;
}
