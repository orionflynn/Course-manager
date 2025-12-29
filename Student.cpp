#include "Student.h"
#include "Course.h"
#include <iostream>
#include <algorithm>
using namespace std;

// Initializing static member
int Student::studentCount = 10;


// Write your code here
Student::Student(const std::string& n) : id(studentCount), name(n), enrolledCourses({}), passedCourses({}) {
    studentCount += 1;
}

int Student::getId() const {
    return id;
}

std::string Student::getName() const {
    return name;
}

bool Student::hasPassed(Course* course) const {
    auto passed = std::find(passedCourses.begin(), passedCourses.end(), course);

    if (passed != passedCourses.end()) {
        return true;
    }
    else {
        return false;
    }
}

bool Student::enrollInCourse(Course* course) {

    auto already = std::find(enrolledCourses.begin(), enrolledCourses.end(), course);

    if (already != enrolledCourses.end()) {
        return false;
    }

    const std::vector<Course*>& prereqs = course->getPrerequisites();

    bool passed;
    
    for (long unsigned int i = 0; i < prereqs.size(); ++i) {
        Course* target = prereqs[i];
        
        passed = hasPassed(target);

        if (passed == false) {
            return false;
        }
        else {
            continue;
        }
    }

    enrolledCourses.push_back(course);
    course->enrollStudent(this);
    
    // cout << "enrolled courses ";
    // for (long unsigned int i = 0; i < enrolledCourses.size(); ++i) {
    //     cout << enrolledCourses[i]->getId() << " "; //-----------------------------> TEST
    // }
    // cout << endl;  //---------------------------------------------------------> TEST

    // cout << "passed courses ";
    // for (long unsigned int i = 0; i < passedCourses.size(); ++i) {
    //     cout << passedCourses[i]->getId() << " "; //-----------------------------> TEST
    // }
    // cout << endl;  //---------------------------------------------------------> TEST

    return true;
}

bool Student::dropCourse(Course* course) {

    bool found;

    auto search = std::find(enrolledCourses.begin(), enrolledCourses.end(), course);

    if (search != enrolledCourses.end()) {
        found = true;
    }
    else {
        found = false;
    }

    if (found == true) {
        enrolledCourses.erase(search);
        course->removeStudent(this);
    }

    // for (long unsigned int i = 0; i < enrolledCourses.size(); ++i) {
    //     cout << "enrolled courses "<< enrolledCourses[i]->getId() << " "; //-----------------------------> TEST
    // }
    // cout << endl;  //---------------------------------------------------------> TEST

    // for (long unsigned int i = 0; i < passedCourses.size(); ++i) {
    //     cout << "passed courses "<< passedCourses[i]->getId() << " "; //-----------------------------> TEST
    // }
    // cout << endl;  //---------------------------------------------------------> TEST

    return found;
}

bool Student::passCourse(Course* course) {

    bool found;

    auto search = std::find(enrolledCourses.begin(), enrolledCourses.end(), course);

    if (search != enrolledCourses.end()) {
        found = true;
    }
    else {
        found = false;
    }

    if (found == true) {
        enrolledCourses.erase(search);
        passedCourses.push_back(course);
        course->removeStudent(this);
    }

    // for (long unsigned int i = 0; i < enrolledCourses.size(); ++i) {
    //     cout << "enrolled courses "<< enrolledCourses[i]->getId() << " "; //-----------------------------> TEST
    // }
    // cout << endl;  //---------------------------------------------------------> TEST

    // for (long unsigned int i = 0; i < passedCourses.size(); ++i) {
    //     cout << "passed courses "<< passedCourses[i]->getId() << " "; //-----------------------------> TEST
    // }
    // cout << endl;  //---------------------------------------------------------> TEST

    return found;
}