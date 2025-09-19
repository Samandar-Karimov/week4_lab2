#include <cstdlib>
#include <iostream>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));

    int randomNumber = rand() % 100 + 1;

    string userGuess;
    cout << "Guess if the number is even or odd: ";
    cin >> userGuess;

    for (char &c : userGuess) {
        c = tolower(c);
    }

    string actualResult = (randomNumber % 2 == 0) ? "even" : "odd";

    cout << "The number was: " << randomNumber << " (" << actualResult << ")" << endl;

    if (userGuess == actualResult) {
        cout << "Correct! Your guess is right." << endl;
    } else {
        cout << "Incorrect! Your guess is wrong." << endl;
    }

    return 0;
}
