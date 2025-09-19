#include <iostream>
using namespace std;
int main() {
    char light;
    cout << "Enter a traffic color (g=green, y=yellow, r=red): ";
    cin >> light;
    switch (light) {
        case 'g':
        case 'G':
    cout << "GO!" << endl;
    break;
         case 'y':
         case 'Y':
    cout << "Get ready" << endl;
    break;
            case 'r':
            case 'R':
            cout << "Stop" << endl;
            break;
            default:
            cout << "Invalid. Input characters between g, y, or r: " << endl;
    }
    return 0;
}