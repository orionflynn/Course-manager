#include "Course.h"
#include "Student.h"

// Write Your Codes Here 
Course::Course(int i, const std::string& n) : id(i), name(n), prerequisites({}), enrolledStudents({}) {}

int Course::getId() const {
    return id;
}

std::string Course::getName() const {
    return name;
}

void Course::addPrerequisite(Course* prereq) {
    prerequisites.push_back(prereq);
    return;
}

const std::vector<Course*>& Course::getPrerequisites() const {
    return prerequisites;
}

void Course::enrollStudent(Student* student) {
    enrolledStudents.push_back(student);
    return;
}

void Course::removeStudent(Student* student) {
    for (long unsigned int i = 0; i < enrolledStudents.size(); ++i) {
        if (enrolledStudents[i]->getId() == student->getId()) {
            enrolledStudents.erase(enrolledStudents.begin() + i);
            break;
        }
    }
    return;
}