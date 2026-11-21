#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main() {
    string studentName;
    string course;

    double score1;
    double score2;
    double score3;

    double total;
    double average;
    double percentage;
 // ============================================================  // CONSTANT DECLARATION 
 // A constant cannot be changed during program execution. 
 // ============================================================   
 const int MAX_SCORE = 100; // Maximum possible score per test 

    cout << "Enter student name: ";
    getline(cin, studentName);

    cout << "Enter course: ";
    getline(cin, course);

    cout << "Enter score 1: ";
    cin >> score1;

    cout << "Enter score 2: ";
    cin >> score2;

    cout << "Enter score 3: ";
    cin >> score3;

    total = score1 + score2 + score3;
    average = total / 3.0;
   percentage = (total / (3.0 * MAX_SCORE)) * 100.0;

    cout << fixed << setprecision(2);
    cout << "\nStudent Name: " << studentName << endl;
    cout << "Course: " << course << endl;
    cout << "Score 1: " << score1 << endl;
    cout << "Score 2: " << score2 << endl;
    cout << "Score 3: " << score3 << endl;
    cout << "Total: " << total << endl;
    cout << "Average: " << average << endl;
    cout << "Percentage: " << percentage << "%" << endl;

    return 0;
}
