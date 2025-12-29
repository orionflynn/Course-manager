#ifndef STUDENT_H
#define STUDENT_H

#include <string>
#include <vector>

class Course; // forward declaration

class Student {
private:
    int id;
    std::string name;
    std::vector<Course*> enrolledCourses;
    std::vector<Course*> passedCourses;

public:
    static int studentCount;
    Student(const std::string& name);

    int getId() const;
    std::string getName() const;

    bool hasPassed(Course* course) const;
    bool enrollInCourse(Course* course);
    bool dropCourse(Course* course);
    bool passCourse(Course* course);

};

#endif
