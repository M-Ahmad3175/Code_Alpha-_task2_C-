#include <iostream>
#include "CGPACalculator.h"

using namespace std;

// Function to take course input
void CGPACalculator::inputCourses()
{
    int numCourses;

    cout << "Enter number of courses: ";
    cin >> numCourses;

    for (int i = 0; i < numCourses; i++)
    {
        Course course;

        cout << "\nCourse " << i + 1 << endl;

        cout << "Enter Course Name: ";
        cin >> course.courseName;

        cout << "Enter Grade: ";
        cin >> course.grade;

        cout << "Enter Credit Hours: ";
        cin >> course.creditHours;

        courses.push_back(course);
    }
}

// Function to convert grade into grade points
double CGPACalculator::getGradePoint(string grade)
{
    if (grade == "A")
        return 4.0;
    else if (grade == "A-")
        return 3.7;
    else if (grade == "B+")
        return 3.3;
    else if (grade == "B")
        return 3.0;
    else if (grade == "B-")
        return 2.7;
    else if (grade == "C+")
        return 2.3;
    else if (grade == "C")
        return 2.0;
    else
        return 0.0;
}

// Function to calculate GPA
void CGPACalculator::calculateGPA()
{
    double totalGradePoints = 0;
    int totalCredits = 0;

    for (int i = 0; i < courses.size(); i++)
    {
        double gradePoint = getGradePoint(courses[i].grade);

        totalGradePoints += gradePoint * courses[i].creditHours;

        totalCredits += courses[i].creditHours;
    }

    gpa = totalGradePoints / totalCredits;
}

// Function to display result
void CGPACalculator::displayResult()
{
    cout << "\n----- Course Details -----\n";

    for (int i = 0; i < courses.size(); i++)
    {
        cout << "Course Name: " << courses[i].courseName
             << " | Grade: " << courses[i].grade
             << " | Credit Hours: " << courses[i].creditHours
             << endl;
    }

    cout << "\nFinal GPA = " << gpa << endl;
}