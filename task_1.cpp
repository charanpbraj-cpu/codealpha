#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number of courses: ";
    cin >> n;

    float grade, credit, totalCredits = 0, totalGradePoints = 0;
    float grades[100], credits[100];

    for (int i = 0; i < n; i++) {
        cout << "Enter grade for course " << i + 1 << ": ";
        cin >> grade;
        cout << "Enter credit hours for course " << i + 1 << ": ";
        cin >> credit;

        grades[i] = grade;
        credits[i] = credit;

        totalCredits += credit;
        totalGradePoints += grade * credit;
    }

    float cgpa = totalGradePoints / totalCredits;

    cout << "\nCourse Details:\n";
    for (int i = 0; i < n; i++) {
        cout << "Course " << i + 1 << ": Grade = " << grades[i]
             << ", Credit Hours = " << credits[i] << endl;
    }

    cout << "\nCGPA = " << cgpa << endl;

    return 0;
}
