#include "CGPACalculator.h"

int main()
{
    CGPACalculator student;

    student.inputCourses();

    student.calculateGPA();

    student.displayResult();

    return 0;
}