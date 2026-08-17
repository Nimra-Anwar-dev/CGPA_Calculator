#include <iostream>
#include <vector>
#include <iomanip>
using namespace std;

int main() {
    int courses;

    cout << "===== CGPA Calculator =====" << endl;
    cout << "Enter number of courses: ";
    cin >> courses;

    vector<double> grades(courses);
    vector<int> credits(courses);

    double totalCredits = 0;
    double totalGradePoints = 0;

    for (int i = 0; i < courses; i++) {
        cout << "\nCourse " << i + 1 << endl;

        cout << "Enter grade point (0.0 - 4.0): ";
        cin >> grades[i];

        cout << "Enter credit hours: ";
        cin >> credits[i];

        totalCredits += credits[i];
        totalGradePoints += grades[i] * credits[i];
    }

    double cgpa = totalGradePoints / totalCredits;

    cout << "\n===== Course Results =====" << endl;

    for (int i = 0; i < courses; i++) {
        cout << "Course " << i + 1
             << " | Grade Point: " << fixed << setprecision(2) << grades[i]
             << " | Credit Hours: " << credits[i] << endl;
    }

    cout << "\nTotal Credit Hours: "
         << fixed << setprecision(2) << totalCredits << endl;

    cout << "Final CGPA: "
         << fixed << setprecision(2) << cgpa << endl;

    return 0;
}