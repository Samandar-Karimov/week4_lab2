#include <iostream>
using namespace std;
int main() {
    char weekdays;
    cout << "Enter a weekday number: ";
    cin >> weekdays;
    switch (weekdays) {
        case '1':
            cout << "Monday" << endl;
            break;
        case '2':
            cout << "Tuesday" << endl;
            break;
            case '3':
            cout << "Wednesday" << endl;
            break;
            case '4':
            cout << "Thursday" << endl;
            break;
            case '5':
            cout << "Friday" << endl;
            break;
            case '6':
            cout << "Saturday" << endl;
            break;
            case '7':
            cout << "Sunday" << endl;
            break;
            default:
            cout << "Invalid number! Please enter a number between 1 to 7: " << endl;
    }
    return 0;
}