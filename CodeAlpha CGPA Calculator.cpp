#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    int numCourses;
    float creditHours, grade, totalCredits = 0, totalGradePoints = 0;
    float semesterGPA, previousCGPA, previousCredits, overallCGPA;

    cout << "===== CGPA Calculator =====" << endl;

    cout << "Enter number of courses: ";
    cin >> numCourses;

    float grades[100];

    for(int i = 0; i < numCourses; i++)
    {
        cout << "\nCourse " << i + 1 << endl;

        cout << "Enter grade points (e.g. 4.0, 3.7, 3.0): ";
        cin >> grade;

        cout << "Enter credit hours: ";
        cin >> creditHours;

        grades[i] = grade;

        totalCredits += creditHours;
        totalGradePoints += (grade * creditHours);
    }

    semesterGPA = totalGradePoints / totalCredits;

    cout << "\nEnter previous CGPA: ";
    cin >> previousCGPA;

    cout << "Enter total previous credit hours: ";
    cin >> previousCredits;

    overallCGPA =
    ((previousCGPA * previousCredits) + totalGradePoints)
    / (previousCredits + totalCredits);

    cout << "\n===== Results =====" << endl;

    // Display individual course grades
    cout << "\nIndividual Course Grades:" << endl;
    for(int i = 0; i < numCourses; i++)
    {
        cout << "Course " << i + 1
             << " Grade Point = " << grades[i] << endl;
    }

    cout << fixed << setprecision(2);

    cout << "\nTotal Credits = " << totalCredits << endl;
    cout << "Semester GPA = " << semesterGPA << endl;

    // Display final CGPA
    cout << "Final CGPA = " << overallCGPA << endl;

    return 0;
}
