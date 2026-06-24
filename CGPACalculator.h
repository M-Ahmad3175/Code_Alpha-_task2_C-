#ifndef CGPACALCULATOR_H
#define CGPACALCULATOR_H
#include <vector>
#include "Courses.h"
using namespace std;
class CGPACalculator
{
private:
    vector<Course> courses;
    double gpa;

public:
    void inputCourses();
    double getGradePoint(string grade);
    void calculateGPA();
    void displayResult();
};
#endif
