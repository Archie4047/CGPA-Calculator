#include <iostream>
#include <vector>
#include <iomanip>
using namespace std;

int main() {
    int n;
    
    cout << "Enter number of courses: ";
    cin >> n;

    vector<string> grades(n);
    vector<int> credits(n);
    vector<double> gradePoints(n);

    double totalCredits = 0;
    double totalGradePoints = 0;

    cout << "\nGrade Mapping:\n";
    cout << "O = 10, A+ = 9, A = 8, B+ = 7, B = 6, C = 5, F = 0\n\n";

    for(int i = 0; i < n; i++) {
        cout << "Course " << i + 1 << " Grade: ";
        cin >> grades[i];

        cout << "Course " << i + 1 << " Credit Hours: ";
        cin >> credits[i];

        if(grades[i] == "O")
            gradePoints[i] = 10;
        else if(grades[i] == "A+")
            gradePoints[i] = 9;
        else if(grades[i] == "A")
            gradePoints[i] = 8;
        else if(grades[i] == "B+")
            gradePoints[i] = 7;
        else if(grades[i] == "B")
            gradePoints[i] = 6;
        else if(grades[i] == "C")
            gradePoints[i] = 5;
        else
            gradePoints[i] = 0;

        totalCredits += credits[i];
        totalGradePoints += gradePoints[i] * credits[i];

        cout << endl;
    }

    double cgpa = totalGradePoints / totalCredits;

    cout << "\n========== RESULT ==========\n";
    cout << left << setw(10) << "Course"
         << setw(10) << "Grade"
         << setw(10) << "Credit" << endl;

    for(int i = 0; i < n; i++) {
        cout << left << setw(10) << i + 1
             << setw(10) << grades[i]
             << setw(10) << credits[i] << endl;
    }

    cout << "\nTotal Credits      : " << totalCredits;
    cout << "\nTotal Grade Points : " << totalGradePoints;
    cout << "\nFinal CGPA         : " << fixed << setprecision(2) << cgpa;

    return 0;
}