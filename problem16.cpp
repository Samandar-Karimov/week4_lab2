#include <iostream>
using namespace std;
int main() {
    int grade;
    cout << "Enter your grade (0-100): ";
    cin >> grade;

    if (grade < 0 || grade > 100) {
        cout << "Invalid number, please use numbers between 0 and 100" << endl;
        return 1;
    }
    char gradeScale;
    switch (grade/10) {
        case 10:
        case 9:
            gradeScale = 'A';
            break;
        case 8:
            gradeScale = 'B';
            break;
        case 7:
            gradeScale = 'C';
            break;
        case 6:
            gradeScale = 'D';
            break;
        default:
            gradeScale = 'F';
            break;
    }
            cout << gradeScale << endl;

    return 0;
}