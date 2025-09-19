#include <iostream>
using namespace std;
int main() {
    char lang;
    cout << "Enter your language: u-Uzbek, r-Russian, g-German, e-English     ";
    cin >> lang;
    switch (lang) {
        case 'u':
            cout << "Assalomu alekum" << endl;
            break;
        case 'r':
            cout << "Здравствуйте!" << endl;
            break;
            case 'g':
            cout << "Hallo" << endl;
            break;
            case 'e':
            cout << "Hello" << endl;
            break;
            default:
            cout << "Invalid language! Please enter a character between u, r, g, e: " << endl;
    }
    return 0;
}