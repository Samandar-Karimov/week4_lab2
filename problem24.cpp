#include <cstdlib>
#include <iostream>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));

    int generatedNumber = rand() % 90 + 10;

    int userPrediction;
    cout << "Predict the generated two-digit number: ";
    cin >> userPrediction;

    if (userPrediction < 10 || userPrediction > 99) {
        cout << "Please enter a valid two-digit number (10-99)." << endl;
        return 1;
    }

    cout << "Generated number: " << generatedNumber << endl;
    cout << "Your prediction: " << userPrediction << endl;

    int genDigit1 = generatedNumber / 10;
    int genDigit2 = generatedNumber % 10;

    int predDigit1 = userPrediction / 10;
    int predDigit2 = userPrediction % 10;

    int accuracy = 0;

    if (generatedNumber == userPrediction) {
        accuracy = 100;
    } else if ((genDigit1 == predDigit1 || genDigit1 == predDigit2) &&
               (genDigit2 == predDigit1 || genDigit2 == predDigit2)) {
        accuracy = 50;
               } else if (genDigit1 == predDigit1 || genDigit1 == predDigit2 ||
                          genDigit2 == predDigit1 || genDigit2 == predDigit2) {
                   accuracy = 50;
                          } else {
                              accuracy = 0;
                          }

    cout << "Accuracy: " << accuracy << "%" << endl;

    return 0;
}
