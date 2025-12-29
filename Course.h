#ifndef COURSE_H
#define COURSE_H

#include <string>
#include <vector>

class Student; // forward declaration

class Course {
private:
    int id;
    std::string name;
    std::vector<Course*> prerequisites;
    std::vector<Student*> enrolledStudents;

public:
    Course(int id, const std::string& name);
    int getId() const;
    std::string getName() const;

    void addPrerequisite(Course* prereq);
    const std::vector<Course*>& getPrerequisites() const;

    void enrollStudent(Student* student);
    void removeStudent(Student* student);

};

#endif
