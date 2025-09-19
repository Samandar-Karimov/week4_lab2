#include <iostream>
using namespace std;

int main() {
    double number;

    cout << "Enter a number: ";
    cin >> number;

    int category;
    if (number > 0) {
        category = 1;
    } else if (number < 0) {
        category = 2;
    } else {
        category = 0;
    }

    switch (category) {
        case 1:
            cout << "Positive" << endl;
            break;
        case 2:
            cout << "Negative" << endl;
            break;
        case 0:
            cout << "It is zero" << endl;
            break;
        default:
            cout << "Invalid input" << endl;
            break;
    }

    return 0;
}
